/*
 * XREFs of ?SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E7F2
 * Callers:
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C168F0 (-_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AAEJPAX@Z @ 0x69C0E687 (-FailIfOtherPromptsActive@CEfsUtil@@AAEJPAX@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QAEJPAH@Z @ 0x69C0E729 (-IsPinRequired@CEfsUtil@@QAEJPAH@Z.c)
 */

int __thiscall CEfsUtil::SetPinOnFile(void **this, HWND a2)
{
  int IsPinRequired; // esi
  int v4; // edi
  signed int LastError; // eax
  bool v6; // sf
  HANDLE CurrentProcess; // eax
  HANDLE v8; // edi
  void *v9; // esi
  HANDLE v10; // eax
  CEfsUtil *v11; // ecx
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  HANDLE TargetHandle; // [esp+10h] [ebp-8h] BYREF

  v13 = 0;
  TargetHandle = 0;
  if ( !a2 )
    return -2147024891;
  CCritSecDelayInitBase::Enter(&CEfsUtil::_csPromptUI);
  if ( CEfsUtil::_hUIEvent )
  {
    CurrentProcess = GetCurrentProcess();
    v8 = CEfsUtil::_hUIEvent;
    v9 = CurrentProcess;
    v10 = GetCurrentProcess();
    if ( !DuplicateHandle(v10, v8, v9, &TargetHandle, 0, 0, 2u) )
      goto LABEL_5;
    v4 = v13;
  }
  else
  {
    v4 = 1;
    CEfsUtil::_hUIEvent = CreateEventW(0, 1, 0, 0);
    if ( !CEfsUtil::_hUIEvent )
    {
LABEL_5:
      LastError = GetLastError();
      IsPinRequired = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        IsPinRequired = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        IsPinRequired = -2147467259;
      goto LABEL_21;
    }
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
  if ( TargetHandle )
  {
    IsPinRequired = CEfsUtil::FailIfOtherPromptsActive(v11, TargetHandle);
    if ( IsPinRequired >= 0 )
    {
      IsPinRequired = CEfsUtil::IsPinRequired(this, &v13);
      if ( IsPinRequired >= 0 )
      {
        if ( v13 )
          IsPinRequired = -2147024891;
      }
    }
  }
  else
  {
    IsPinRequired = CEfsUtil::IsPinRequired(this, &v13);
    if ( IsPinRequired >= 0 && v13 )
      IsPinRequired = EfsUIUtilPromptForPinDialog(a2, 0, this[2], this[1]);
  }
  if ( !v4 )
    goto LABEL_22;
  SetEvent(CEfsUtil::_hUIEvent);
  CCritSecDelayInitBase::Enter(&CEfsUtil::_csPromptUI);
  CloseHandle(CEfsUtil::_hUIEvent);
  CEfsUtil::_hUIEvent = 0;
LABEL_21:
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_22:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return IsPinRequired;
}
