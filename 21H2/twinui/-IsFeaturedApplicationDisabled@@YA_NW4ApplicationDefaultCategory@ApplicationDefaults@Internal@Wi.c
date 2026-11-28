/*
 * XREFs of ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180261918
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18000A1A0 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180040028 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18018220C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1802600A8 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 */

bool __fastcall IsFeaturedApplicationDisabled(int a1)
{
  bool v1; // di
  const wchar_t *v2; // r9
  unsigned __int16 *v3; // rcx
  __int64 v4; // r8
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = (const wchar_t *)&word_1804A34A3[1];
  if ( a1 )
  {
    if ( a1 == 1 )
      v2 = L"Video";
  }
  else
  {
    v2 = L"Music";
  }
  if ( (int)StringCchPrintfW(
              v7,
              0x104uLL,
              (size_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
              v2) >= 0
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         (const WCHAR *)v7,
         (const WCHAR *)L"Value",
         2u,
         (unsigned __int16 *)String1,
         0x104u) >= 0 )
  {
    lpString2[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)lpString2,
      0LL);
    if ( (int)ComputeUserHash(v3, (unsigned __int16 **)lpString2, v4) >= 0 )
      v1 = CompareStringOrdinal(String1, -1, lpString2[0], -1, 0) == 2;
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
  }
  return v1;
}
