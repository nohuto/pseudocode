/*
 * XREFs of ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z @ 0x101B6210
 * Callers:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UAGJW4ACTIVATEOPTIONSINTERNAL@@PBUtagRECT@@PBG2PAUIUnknown@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x101B4DA0 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UAGJW4ACTIVATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsLegacyApp@@YGJPBGPA_N@Z @ 0x101B5930 (-IsLegacyApp@@YGJPBGPA_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x101B5EB6 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AAEJPAPAUIInspectable@@@Z @ 0x101B60EE (-_CreateWindowFactory@CHostedApplicationActivationManager@@AAEJPAPAUIInspectable@@@Z.c)
 */

unsigned int __thiscall CHostedApplicationActivationManager::_EnsureApplicationActivated(
        CHostedApplicationActivationManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4)
{
  int v5; // eax
  HANDLE Event; // eax
  void *v7; // ecx
  HANDLE v8; // esi
  void *v9; // ecx
  signed int LastError; // eax
  signed int v11; // esi
  bool v12; // sf
  LPVOID v13; // edi
  void *v14; // ecx
  void *v15; // ecx
  unsigned int v16; // ecx
  void *v18; // [esp+0h] [ebp-2Ch]
  unsigned int v19; // [esp+4h] [ebp-28h]
  LPVOID ppv; // [esp+10h] [ebp-1Ch] BYREF
  int v21; // [esp+14h] [ebp-18h] BYREF
  struct IInspectable *v22; // [esp+18h] [ebp-14h] BYREF
  bool v23; // [esp+1Fh] [ebp-Dh] BYREF
  int v24; // [esp+28h] [ebp-4h]

  v5 = 0;
  if ( *((_DWORD *)this + 31) )
    return v5;
  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  v7 = (void *)*((_DWORD *)this + 31);
  v8 = Event;
  *((_DWORD *)this + 31) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v7) )
    CloseHandle(v9);
  *((_DWORD *)this + 31) = v8;
  if ( !v8 )
  {
    LastError = GetLastError();
    v11 = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      v11 = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      return -2147467259;
    return v11;
  }
  ppv = 0;
  v24 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v11 = CoCreateInstance(&CLSID_ImmersiveShell, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v11 < 0 )
    goto LABEL_19;
  v21 = 0;
  LOBYTE(v24) = 1;
  v13 = ppv;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v11 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v13 + 12))(
          *(_DWORD *)(*(_DWORD *)v13 + 12),
          v13,
          &_GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651,
          &_GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651,
          &v21);
  if ( v11 >= 0 )
  {
    v11 = (signed int)IsLegacyApp(a2, &v23);
    if ( v11 >= 0 || (v11 = (*((_BYTE *)this + 116) & 1) == 0 ? v11 : 0, v11 >= 0) )
    {
      v22 = 0;
      LOBYTE(v24) = 2;
      if ( v23 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v22);
        v11 = CHostedApplicationActivationManager::_CreateWindowFactory(this, &v22);
      }
      if ( v11 >= 0 )
        v11 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, const unsigned __int16 *, struct IInspectable *, char *, struct IInspectable *))(*(_DWORD *)v21 + 12))(
                *(_DWORD *)(*(_DWORD *)v21 + 12),
                v21,
                a2,
                a3,
                a4,
                (char *)this + 28,
                v22);
      LOBYTE(v24) = 1;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v22);
    }
  }
  LOBYTE(v24) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  if ( v11 < 0 )
  {
LABEL_19:
    v14 = (void *)*((_DWORD *)this + 31);
    *((_DWORD *)this + 31) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v14) )
      CloseHandle(v15);
  }
  v24 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  if ( v11 >= 0 )
    return SHProcessMessagesUntilEvent(*((_DWORD *)this + 31), v16, v11, (void **)0x3E8, v18, v19);
  return v11;
}
