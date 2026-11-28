/*
 * XREFs of ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18045C73C
 * Callers:
 *     SHEncryptFile @ 0x1803A8228 (SHEncryptFile.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180467668 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x18045C68C (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x18045C9E4 (-FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x18045CD64 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CEfsUtil::EnsureEncryptFileWillSucceed(void **this, HWND a2)
{
  int v2; // r12d
  int Error; // ebx
  bool v6; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v8; // rdi
  void *v9; // rbx
  HANDLE v10; // rax
  CEfsUtil *v11; // rcx
  int v12; // edi
  unsigned int *v13; // r15
  int CurrentKey; // eax
  bool v15; // cc
  LPVOID v16; // rax
  _DWORD *v17; // rdx
  unsigned int v19; // [rsp+40h] [rbp-20h] BYREF
  int v20; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v22[8]; // [rsp+50h] [rbp-10h] BYREF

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
    goto LABEL_29;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
  if ( TargetHandle )
  {
    Error = CEfsUtil::FailIfOtherPromptsActive(v11, TargetHandle);
    if ( Error >= 0 )
    {
      Error = CEfsUtil::CanEncrypt(this, &v19, &v20);
      if ( Error >= 0 )
      {
        if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v19) )
          Error = -2147024891;
      }
    }
    goto LABEL_27;
  }
  Error = CEfsUtil::CanEncrypt(this, &v19, &v20);
  if ( Error >= 0 )
  {
    if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v19) )
    {
      v12 = v20;
      if ( v20 || (Error = EfsUIUtilSelectCard(a2), Error >= 0) )
      {
        v13 = (unsigned int *)(this + 1);
        *((_DWORD *)this + 2) = 0;
        CurrentKey = EfsUtilGetCurrentKey(0LL, this + 1, v22, 0LL);
        if ( *((_DWORD *)this + 2) )
        {
          v16 = operator new(*v13);
          this[2] = v16;
          v17 = this + 1;
          if ( !v16 )
          {
            *v17 = 0;
            Error = -2147024882;
            goto LABEL_27;
          }
          CurrentKey = EfsUtilGetCurrentKey(v16, v17, v22, 0LL);
          v15 = CurrentKey <= 0;
          if ( !CurrentKey )
          {
            if ( !v12 )
              goto LABEL_27;
            CurrentKey = EfsUIUtilPromptForPinDialog(a2, 0LL, this[2], *v13);
            goto LABEL_26;
          }
        }
        else
        {
          v15 = CurrentKey <= 0;
        }
        if ( !v15 )
        {
          Error = (unsigned __int16)CurrentKey | 0x80070000;
          goto LABEL_27;
        }
LABEL_26:
        Error = CurrentKey;
      }
    }
  }
LABEL_27:
  if ( !v2 )
    goto LABEL_30;
  SetEvent(CEfsUtil::_hUIEvent);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  CloseHandle(CEfsUtil::_hUIEvent);
  CEfsUtil::_hUIEvent = 0LL;
LABEL_29:
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_30:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)Error;
}
