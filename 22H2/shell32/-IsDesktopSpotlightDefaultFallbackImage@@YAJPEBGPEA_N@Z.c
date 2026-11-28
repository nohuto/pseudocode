/*
 * XREFs of ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x180149F14
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180141378 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x18014A0C0 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CB680 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180288E48 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IsDesktopSpotlightDefaultFallbackImage(char *a1, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // rdx
  int v7; // eax
  int v8; // eax
  LPWSTR v9; // rbx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rdx
  LPWSTR lpsz; // [rsp+20h] [rbp-30h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  LPWSTR Str; // [rsp+38h] [rbp-18h] BYREF
  DWORD v17[2]; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  char *v20; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0;
  v20 = 0LL;
  v4 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
         &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v15 = 0LL;
    v6 = v20;
    v20 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&lpsz,
           v6,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v7;
    if ( v7 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      Str = 0LL;
      *(_QWORD *)v17 = 0LL;
      v18 = 0LL;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&Str,
             a1,
             0xFFFFFFFFFFFFFFFFuLL);
      v5 = v8;
      if ( v8 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
        v9 = Str;
        CharLowerBuffW(Str, v17[0]);
        v10 = &pszStart;
        v11 = &pszStart;
        if ( lpsz )
          v11 = lpsz;
        if ( v9 )
          v10 = v9;
        *a2 = wcsstr(v10, v11) != 0LL;
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD3,
          (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
          (const char *)(unsigned int)v8);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD0,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
  return v5;
}
