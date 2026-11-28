/*
 * XREFs of ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69AB8894
 * Callers:
 *     ?IsFeaturedAppDisabledForCategory@@YG_NPBG@Z @ 0x69AB8850 (-IsFeaturedAppDisabledForCategory@@YG_NPBG@Z.c)
 *     ?IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PAE@Z @ 0x69AEE780 (-IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategor.c)
 *     ?IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z @ 0x69BD799A (-IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?GetAppDefaultCategoryName@@YGPBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69AB7CF9 (-GetAppDefaultCategoryName@@YGPBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windo.c)
 *     _ComputeUserHash@8 @ 0x69ABB980 (_ComputeUserHash@8.c)
 */

bool __usercall IsFeaturedApplicationDisabled@<al>(void *a1@<ecx>, va_list a2@<edi>)
{
  bool v2; // bl
  const WCHAR *AppDefaultCategoryName; // eax
  unsigned __int16 *v5; // [esp+0h] [ebp-430h]
  int v6; // [esp+0h] [ebp-430h]
  unsigned int v7; // [esp+4h] [ebp-42Ch]
  int v8; // [esp+4h] [ebp-42Ch]
  void (__stdcall *v9)(LPVOID); // [esp+Ch] [ebp-424h] BYREF
  LPCWCH v10; // [esp+10h] [ebp-420h] BYREF
  LPCWCH lpString2; // [esp+14h] [ebp-41Ch] BYREF
  WCHAR String1[260]; // [esp+18h] [ebp-418h] BYREF
  unsigned __int16 v13[262]; // [esp+220h] [ebp-210h] BYREF

  v2 = 0;
  AppDefaultCategoryName = GetAppDefaultCategoryName(a1);
  if ( StringCchPrintfW(
         a2,
         v13,
         260,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
         AppDefaultCategoryName) >= 0
    && SHRegGetStringEx(v13, HKEY_CURRENT_USER, (const WCHAR *)&stru_69880DE0, 2u, String1, 0x104u, v5, v7) >= 0 )
  {
    lpString2 = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString2);
    if ( (int)ComputeUserHash(v6, v8) >= 0 )
      v2 = CompareStringOrdinal(String1, -1, lpString2, -1, 0) == 2;
    if ( lpString2 )
    {
      v10 = lpString2;
      v9 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
    }
  }
  return v2;
}
