/*
 * XREFs of ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x10286057
 * Callers:
 *     ?IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z @ 0x10286030 (-IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x102844A8 (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 */

bool __thiscall IsFeaturedApplicationDisabled(void *this)
{
  bool v1; // bl
  const wchar_t *v2; // eax
  void **v3; // eax
  int v4; // ecx
  unsigned __int16 *v6; // [esp+0h] [ebp-430h]
  unsigned int v7; // [esp+4h] [ebp-42Ch]
  void (__stdcall *v8)(LPVOID); // [esp+Ch] [ebp-424h] BYREF
  LPCWCH v9; // [esp+10h] [ebp-420h] BYREF
  LPCWCH lpString2; // [esp+14h] [ebp-41Ch] BYREF
  WCHAR String1[260]; // [esp+18h] [ebp-418h] BYREF
  unsigned __int16 v12[262]; // [esp+220h] [ebp-210h] BYREF

  v1 = 0;
  v2 = (const wchar_t *)&pszDefault;
  if ( this )
  {
    if ( this == (void *)1 )
      v2 = L"Video";
  }
  else
  {
    v2 = L"Music";
  }
  if ( StringCchPrintfW(
         v12,
         0x104u,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
         v2) >= 0
    && SHRegGetStringEx(
         (const WCHAR *)v12,
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10083CC8,
         2u,
         String1,
         0x104u,
         v6,
         v7) >= 0 )
  {
    lpString2 = 0;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
    if ( (int)ComputeUserHash(v4, (unsigned __int16 **)v3) >= 0 )
      v1 = CompareStringOrdinal(String1, -1, lpString2, -1, 0) == 2;
    if ( lpString2 )
    {
      v9 = lpString2;
      v8 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
    }
  }
  return v1;
}
