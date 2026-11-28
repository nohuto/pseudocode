/*
 * XREFs of ?_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z @ 0x69A2F22A
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839 (-_ShowWizard@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AAEXPAUIWizardExtension@@PAPAU_PSP@@IPAI@Z @ 0x69A2B9A6 (-_AddExtensionToDPA@CCDBurn@@AAEXPAUIWizardExtension@@PAPAU_PSP@@IPAI@Z.c)
 *     ?_IsDefaultRecorder@CCDBurn@@CGHPBG@Z @ 0x69A31708 (-_IsDefaultRecorder@CCDBurn@@CGHPBG@Z.c)
 *     ?_TryCLSID@CCDBurn@@CGJABU_GUID@@W4EXTCOCREATEFLAGS@@H0PAPAX@Z @ 0x69A345A2 (-_TryCLSID@CCDBurn@@CGJABU_GUID@@W4EXTCOCREATEFLAGS@@H0PAPAX@Z.c)
 *     ?_TryKey@CCDBurn@@CGJPBGHABU_GUID@@PAPAX@Z @ 0x69A34643 (-_TryKey@CCDBurn@@CGJPBGHABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CCDBurn::_FillExtensionDPA(CCDBurn *this, struct _PSP **a2, unsigned int a3, unsigned int *a4)
{
  HDPA v5; // eax
  int v6; // edi
  int v7; // ecx
  unsigned int v8; // ecx
  DWORD v9; // esi
  const unsigned __int16 *v10; // ecx
  unsigned int v11; // ecx
  const unsigned __int16 *v13; // [esp+0h] [ebp-94h]
  const struct _GUID *v14; // [esp+0h] [ebp-94h]
  void **v15; // [esp+4h] [ebp-90h]
  DWORD v16; // [esp+10h] [ebp-84h]
  HKEY phkResult; // [esp+18h] [ebp-7Ch] BYREF
  struct IWizardExtension *v18; // [esp+1Ch] [ebp-78h] BYREF
  DWORD pcchName; // [esp+20h] [ebp-74h] BYREF
  WCHAR pszName[54]; // [esp+24h] [ebp-70h] BYREF

  v5 = DPA_Create(4);
  *((_DWORD *)this + 174) = v5;
  if ( !v5 )
    return -2147024882;
  v6 = 0;
  *a4 = 0;
  if ( CCDBurn::_IsDefaultRecorder(v13) )
  {
    if ( CCDBurn::_TryCLSID(&CLSID_BurnAudioCDExtension, v7, v7, &v18) >= 0 )
    {
      CCDBurn::_AddExtensionToDPA(this, (IUnknown *)v18, a2, v8, a4);
      ((void (__thiscall *)(ULONG (__stdcall *)(IWizardExtension *), struct IWizardExtension *))v18->lpVtbl->Release)(
        v18->lpVtbl->Release,
        v18);
    }
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
            0,
            0x20019u,
            &phkResult)
      || !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
            0,
            0x20019u,
            &phkResult) )
    {
      v16 = 0;
      pcchName = 50;
      v9 = 0;
      if ( !SHEnumKeyExW(phkResult, 0, pszName, &pcchName) )
      {
        do
        {
          if ( CCDBurn::_TryKey(v10, (int)&v18, v14, v15) >= 0 )
          {
            CCDBurn::_AddExtensionToDPA(this, (IUnknown *)v18, a2, v11, a4);
            ((void (__thiscall *)(ULONG (__stdcall *)(IWizardExtension *), struct IWizardExtension *))v18->lpVtbl->Release)(
              v18->lpVtbl->Release,
              v18);
            v9 = v16;
          }
          pcchName = 50;
          v16 = ++v9;
        }
        while ( !SHEnumKeyExW(phkResult, v9, pszName, &pcchName) );
        v6 = 0;
      }
      RegCloseKey(phkResult);
    }
  }
  return v6;
}
