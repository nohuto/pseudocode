/*
 * XREFs of ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x69AEE560
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?GetAppDefaultCategoryName@@YGPBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69AB7CF9 (-GetAppDefaultCategoryName@@YGPBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windo.c)
 *     _ComputeUserHash@8 @ 0x69ABB980 (_ComputeUserHash@8.c)
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ @ 0x69AEE6CC (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ.c)
 */

unsigned int __thiscall ApplicationDefaultCategoriesImpl::DisableFeaturedApplication(
        ApplicationDefaultCategoriesImpl *this,
        int a2,
        va_list a3,
        char a4)
{
  void *v4; // eax
  void *v5; // esi
  const WCHAR *AppDefaultCategoryName; // eax
  void *v8; // eax
  char **v9; // eax
  int v10; // ecx
  void *v11; // eax
  void *v12; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-23Ch]
  const char *v14; // [esp+4h] [ebp-238h]
  unsigned int v15; // [esp+8h] [ebp-234h]
  void (__stdcall *v16)(LPVOID); // [esp+10h] [ebp-22Ch] BYREF
  void (__stdcall *v17)(LPVOID); // [esp+14h] [ebp-228h] BYREF
  unsigned __int16 *v18; // [esp+18h] [ebp-224h] BYREF
  unsigned __int16 *v19; // [esp+1Ch] [ebp-220h] BYREF
  unsigned __int16 *v20; // [esp+20h] [ebp-21Ch] BYREF
  WCHAR pszSubKey[266]; // [esp+24h] [ebp-218h] BYREF
  int v22; // [esp+238h] [ebp-4h]
  void *retaddr; // [esp+240h] [ebp+4h]

  v4 = (void *)ApplicationDefaultCategoriesImpl::EnsureApplicationDefaultsCapability(this);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
      v4,
      (unsigned int)v13,
      v14,
      v15);
    return (unsigned int)v5;
  }
  AppDefaultCategoryName = GetAppDefaultCategoryName(a3);
  v8 = (void *)StringCchPrintfW(
                 a3,
                 pszSubKey,
                 260,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
                 AppDefaultCategoryName);
  v5 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
      v8,
      (unsigned int)v13,
      v14,
      v15);
    return (unsigned int)v5;
  }
  if ( a4 )
  {
    v20 = 0;
    v22 = 0;
    v9 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v20);
    v11 = ComputeUserHash(v10, v9);
    v5 = v11;
    if ( (int)v11 < 0
      || (v11 = (void *)SHRegSetString(
                          pszSubKey,
                          HKEY_CURRENT_USER,
                          (const WCHAR *)&stru_69880DE0,
                          v20,
                          v13,
                          (const unsigned __int16 *)v14),
          v5 = v11,
          (int)v11 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
        v11,
        (unsigned int)v13,
        v14,
        v15);
      v22 = -1;
      if ( v20 )
      {
        v19 = v20;
        v17 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v19);
      }
      return (unsigned int)v5;
    }
    v22 = -1;
    if ( v20 )
    {
      v18 = v20;
      v16 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
    }
    return 0;
  }
  v12 = (void *)SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
  if ( !v12 )
    return 0;
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
           v12,
           (unsigned int)v13,
           v14,
           v15);
}
