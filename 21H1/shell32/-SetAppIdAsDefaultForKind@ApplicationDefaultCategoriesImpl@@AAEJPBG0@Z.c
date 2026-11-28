/*
 * XREFs of ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z @ 0x69AEEA0A
 * Callers:
 *     ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PAUHSTRING__@@@Z @ 0x69AEEB80 (-SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@Applic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z @ 0x69AEE85B (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z.c)
 */

unsigned int __thiscall ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForKind(
        ApplicationDefaultCategoriesImpl *this,
        unsigned __int16 *a2,
        const unsigned __int16 *pszSrch)
{
  HKEY *v3; // eax
  void *v4; // eax
  unsigned int v5; // esi
  DWORD v6; // esi
  ApplicationDefaultCategoriesImpl *v7; // ecx
  void *v8; // eax
  void *v9; // eax
  DWORD i; // [esp-1Ch] [ebp-464h]
  unsigned int v12; // [esp+0h] [ebp-448h]
  const char *v13; // [esp+4h] [ebp-444h]
  unsigned int v14; // [esp+8h] [ebp-440h]
  LSTATUS (__stdcall *v15)(HKEY); // [esp+10h] [ebp-438h] BYREF
  HKEY v16; // [esp+14h] [ebp-434h] BYREF
  DWORD Type; // [esp+18h] [ebp-430h] BYREF
  DWORD cchValueName; // [esp+1Ch] [ebp-42Ch] BYREF
  DWORD cbData; // [esp+20h] [ebp-428h] BYREF
  HKEY hKey; // [esp+24h] [ebp-424h] BYREF
  WCHAR ValueName[260]; // [esp+28h] [ebp-420h] BYREF
  WCHAR pszFirst[266]; // [esp+230h] [ebp-218h] BYREF
  int v23; // [esp+444h] [ebp-4h]
  void *retaddr; // [esp+44Ch] [ebp+4h]

  hKey = 0;
  v23 = 0;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v4 = (void *)RegOpenKeyExW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
                 0,
                 0x20019u,
                 v3);
  v5 = (unsigned int)v4;
  if ( (int)v4 >= 0 )
  {
    v6 = 0;
    for ( i = 0; ; i = v6 )
    {
      cchValueName = 260;
      cbData = 520;
      v9 = (void *)RegEnumValueW(hKey, i, ValueName, &cchValueName, 0, &Type, (LPBYTE)pszFirst, &cbData);
      if ( v9 == (void *)259 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      if ( v9 )
        break;
      if ( Type == 1 )
      {
        if ( StrStrIW(pszFirst, pszSrch) )
        {
          v8 = ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForExtension(v7, a2, ValueName);
          if ( (int)v8 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
              v8,
              v12,
              v13,
              v14);
        }
      }
      ++v6;
    }
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
           v9,
           v12,
           v13,
           v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
      v4,
      v12,
      v13,
      v14);
  }
LABEL_12:
  v23 = -1;
  if ( hKey )
  {
    v16 = hKey;
    v15 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  return v5;
}
