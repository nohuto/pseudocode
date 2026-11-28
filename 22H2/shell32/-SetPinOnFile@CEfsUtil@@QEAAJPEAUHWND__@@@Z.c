/*
 * XREFs of ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18045CB80
 * Callers:
 *     SHEncryptFile @ 0x1803A8228 (SHEncryptFile.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180467574 (-_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x18045C9E4 (-FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x18045CAA0 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall CEfsUtil::SetPinOnFile(CEfsUtil *this, HWND a2)
{
  int v2; // ebp
  int Error; // ebx
  bool v6; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v8; // rdi
  void *v9; // rbx
  HANDLE v10; // rax
  CEfsUtil *v11; // rcx
  int v13; // [rsp+40h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  TargetHandle = 0LL;
  if ( !a2 )
    return (unsigned int)-2147024891;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  if ( CEfsUtil::_hUIEvent )
  {
    CurrentProcess = GetCurrentProcess();
    v8 = CEfsUtil::_hUIEvent;
    v9 = CurrentProcess;
    v10 = GetCurrentProcess();
    v6 = !DuplicateHandle(v10, v8, v9, &TargetHandle, 0, 0, 2u);
  }
  else
  {
    v2 = 1;
    CEfsUtil::_hUIEvent = CreateEventW(0LL, 1, 0, 0LL);
    v6 = CEfsUtil::_hUIEvent == 0LL;
  }
  if ( v6 )
  {
    Error = ResultFromKnownLastError();
  }
  else
  {
    LeaveCriticalSection(&CEfsUtil::_csPromptUI);
    if ( TargetHandle )
    {
      Error = CEfsUtil::FailIfOtherPromptsActive(v11, TargetHandle);
      if ( Error >= 0 )
      {
        Error = CEfsUtil::IsPinRequired(this, &v13);
        if ( Error >= 0 )
        {
          if ( v13 )
            Error = -2147024891;
        }
      }
    }
    else
    {
      Error = CEfsUtil::IsPinRequired(this, &v13);
      if ( Error >= 0 && v13 )
        Error = EfsUIUtilPromptForPinDialog(a2, 0LL, *((_QWORD *)this + 2), *((unsigned int *)this + 2));
    }
    if ( !v2 )
      goto LABEL_19;
    SetEvent(CEfsUtil::_hUIEvent);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
    CloseHandle(CEfsUtil::_hUIEvent);
    CEfsUtil::_hUIEvent = 0LL;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_19:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)Error;
}
