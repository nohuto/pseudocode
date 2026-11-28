/*
 * XREFs of _CreatePerUserExtensionIdentifier@4 @ 0x10151BEF
 * Callers:
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BE318 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x100AED43 (--1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x100B4BDE (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall CreatePerUserExtensionIdentifier(unsigned __int16 *this)
{
  int v2; // esi
  void *v3; // eax
  void *v4; // edi
  void *v6; // eax
  size_t v7; // [esp-4h] [ebp-234h]
  unsigned int v8; // [esp+0h] [ebp-230h]
  unsigned int v9; // [esp+0h] [ebp-230h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-22Ch]
  const char *v11; // [esp+4h] [ebp-22Ch]
  unsigned int v12; // [esp+8h] [ebp-228h]
  HKEY phkResult; // [esp+10h] [ebp-220h] BYREF
  WCHAR SubKey[268]; // [esp+14h] [ebp-21Ch] BYREF
  int v15; // [esp+22Ch] [ebp-4h]
  int retaddr; // [esp+234h] [ebp+4h]

  qmemcpy(SubKey, L"Software\\Classes\\", 0x24u);
  LODWORD(v7) = 484;
  v2 = 0;
  memset(&SubKey[18], 0, v7);
  v3 = (void *)StringCchCatW(260, this, v8, v10);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    phkResult = 0;
    v15 = -1;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0);
    v6 = (void *)RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0, 0, &phkResult, 0);
    if ( v6 )
      v2 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
             v6,
             v9,
             v11,
             v12);
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&phkResult);
    return v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      44,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      v3,
      v9,
      v11,
      v12);
    return (int)v4;
  }
}
