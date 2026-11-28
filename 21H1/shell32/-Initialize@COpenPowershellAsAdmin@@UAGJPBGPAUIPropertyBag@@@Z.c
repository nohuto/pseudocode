/*
 * XREFs of ?Initialize@COpenPowershellAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B5A320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x69B5A24A (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 *     ?Initialize@COpenCmdPromptAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B5A2C0 (-Initialize@COpenCmdPromptAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z.c)
 */

int __stdcall COpenPowershellAsAdmin::Initialize(char **this, unsigned __int16 *a2, IPropertyBag *propBag)
{
  int v3; // esi
  _DWORD *v4; // edi
  uintptr_t v6; // [esp-Ch] [ebp-240h]
  HKEY__ hKey; // [esp+10h] [ebp-224h] BYREF
  int v8; // [esp+14h] [ebp-220h]
  int v9; // [esp+18h] [ebp-21Ch]
  WCHAR pszPath[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v11; // [esp+230h] [ebp-4h]

  v3 = COpenCmdPromptAsAdmin::Initialize((COpenCmdPromptAsAdmin *)this, a2, propBag);
  if ( v3 < 0 )
    return v3;
  hKey.unused = 0;
  v8 = 0;
  v9 = 0;
  HIDWORD(v6) = L"SOFTWARE\\Microsoft\\PowerShell\\3";
  LODWORD(v6) = -2147483646;
  v11 = 0;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         v6,
         L"ConsoleHostShortcutTarget");
  if ( v3 < 0 )
  {
    v4 = this + 1;
    goto LABEL_8;
  }
  if ( SHExpandEnvironmentStringsW(hKey.unused, pszPath, 260) )
  {
    if ( !PathFileExistsW(pszPath) )
      goto LABEL_9;
    v4 = this + 1;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 1,
           pszPath,
           0xFFFFFFFF);
LABEL_8:
    if ( v3 != -2147024894 )
      goto LABEL_10;
LABEL_9:
    v4 = this + 1;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 1,
           L"powershell",
           0xFFFFFFFF);
    goto LABEL_10;
  }
  v3 = -2147467259;
  v4 = this + 1;
LABEL_10:
  if ( v3 >= 0 )
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           v4,
           L" -noexit -command Set-Location -literalPath '%V'");
  v11 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hKey);
  return v3;
}
