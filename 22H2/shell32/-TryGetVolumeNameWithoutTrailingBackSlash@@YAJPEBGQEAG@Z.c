/*
 * XREFs of ?TryGetVolumeNameWithoutTrailingBackSlash@@YAJPEBGQEAG@Z @ 0x180108DD0
 * Callers:
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x180108C54 (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall TryGetVolumeNameWithoutTrailingBackSlash(
        char *a1,
        unsigned __int16 *const a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rdx
  __int64 v11; // r9
  PWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = -1LL;
  *a2 = 0;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&a1[2 * v6] );
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a1,
    v6 + 1,
    a4);
  if ( !pszPath )
  {
    v8 = -2147024882;
    v10 = 2008LL;
    v11 = 2147942414LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (const char *)v11);
    goto LABEL_11;
  }
  v7 = PathCchAddBackslash(pszPath, v6 + 2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v10 = 2009LL;
    goto LABEL_15;
  }
  if ( GetVolumeNameForVolumeMountPointW(pszPath, a2, 0x32u) )
  {
    do
      ++v5;
    while ( a2[v5] );
    if ( v5 && a2[v5 - 1] == 92 )
      a2[v5 - 1] = 0;
  }
  v8 = 0;
LABEL_11:
  if ( pszPath )
    CoTaskMemFree(pszPath);
  return v8;
}
