/*
 * XREFs of ?EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E468
 * Callers:
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C169B5 (-_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?CanEncrypt@CEfsUtil@@QAEJPAKPAH@Z @ 0x69C0E3DF (-CanEncrypt@CEfsUtil@@QAEJPAKPAH@Z.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AAEJPAX@Z @ 0x69C0E687 (-FailIfOtherPromptsActive@CEfsUtil@@AAEJPAX@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SGHK@Z @ 0x69C0E963 (-SmartcardCredsNeededError@CEfsUtil@@SGHK@Z.c)
 */

int __thiscall CEfsUtil::EnsureEncryptFileWillSucceed(void **this, HWND a2)
{
  HWND v3; // edi
  int CanEncrypt; // esi
  signed int LastError; // eax
  bool v6; // sf
  HANDLE CurrentProcess; // eax
  HANDLE v8; // edi
  void *v9; // esi
  HANDLE v10; // eax
  CEfsUtil *v11; // ecx
  _DWORD *v12; // edi
  int CurrentKey; // eax
  bool v14; // cc
  HANDLE ProcessHeap; // eax
  LPVOID v16; // eax
  void *v18; // ecx
  SIZE_T v19; // [esp-4h] [ebp-38h]
  unsigned int v20; // [esp+0h] [ebp-34h]
  _BYTE v21[12]; // [esp+Ch] [ebp-28h] BYREF
  int v22; // [esp+18h] [ebp-1Ch]
  HWND v23; // [esp+1Ch] [ebp-18h]
  int v24; // [esp+20h] [ebp-14h] BYREF
  unsigned int v25; // [esp+24h] [ebp-10h] BYREF
  HANDLE TargetHandle; // [esp+28h] [ebp-Ch] BYREF
  _BYTE v27[4]; // [esp+2Ch] [ebp-8h] BYREF

  v3 = a2;
  v23 = a2;
  v22 = 0;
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
    v3 = v23;
  }
  else
  {
    v22 = 1;
    CEfsUtil::_hUIEvent = CreateEventW(0, 1, 0, 0);
    if ( !CEfsUtil::_hUIEvent )
    {
LABEL_5:
      LastError = GetLastError();
      CanEncrypt = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        CanEncrypt = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        CanEncrypt = -2147467259;
      goto LABEL_31;
    }
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
  if ( TargetHandle )
  {
    CanEncrypt = CEfsUtil::FailIfOtherPromptsActive(v11, TargetHandle);
    if ( CanEncrypt >= 0 )
    {
      CanEncrypt = CEfsUtil::CanEncrypt(this, &v25, &v24);
      if ( CanEncrypt >= 0 )
      {
        if ( CEfsUtil::SmartcardCredsNeededError(v20) )
          CanEncrypt = -2147024891;
      }
    }
    goto LABEL_29;
  }
  CanEncrypt = CEfsUtil::CanEncrypt(this, &v25, &v24);
  if ( CanEncrypt >= 0 )
  {
    if ( CEfsUtil::SmartcardCredsNeededError(v20) )
    {
      if ( v24 || (CanEncrypt = EfsUIUtilSelectCard(v3), CanEncrypt >= 0) )
      {
        v12 = this + 1;
        this[1] = 0;
        CurrentKey = EfsUtilGetCurrentKey(0, this + 1, v27, 0);
        if ( this[1] )
        {
          LODWORD(v19) = *v12;
          ProcessHeap = GetProcessHeap();
          v16 = HeapAlloc(ProcessHeap, 8u, v19);
          if ( !v16 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v21);
            _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          this[2] = v16;
          CurrentKey = EfsUtilGetCurrentKey(v16, this + 1, v27, 0);
          v14 = CurrentKey <= 0;
          if ( !CurrentKey )
          {
            if ( !v24 )
              goto LABEL_29;
            CurrentKey = EfsUIUtilPromptForPinDialog(v23, 0, this[2], *v12);
            goto LABEL_28;
          }
        }
        else
        {
          v14 = CurrentKey <= 0;
        }
        if ( !v14 )
        {
          CanEncrypt = (unsigned __int16)CurrentKey | 0x80070000;
          goto LABEL_29;
        }
LABEL_28:
        CanEncrypt = CurrentKey;
      }
    }
  }
LABEL_29:
  if ( !v22 )
    goto LABEL_32;
  SetEvent(CEfsUtil::_hUIEvent);
  CCritSecDelayInitBase::Enter(&CEfsUtil::_csPromptUI);
  CloseHandle(CEfsUtil::_hUIEvent);
  CEfsUtil::_hUIEvent = 0;
LABEL_31:
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_32:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return CanEncrypt;
}
