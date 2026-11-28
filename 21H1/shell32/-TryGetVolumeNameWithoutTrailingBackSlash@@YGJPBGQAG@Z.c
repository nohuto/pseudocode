/*
 * XREFs of ?TryGetVolumeNameWithoutTrailingBackSlash@@YGJPBGQAG@Z @ 0x69B5800B
 * Callers:
 *     ?TryGetDeviceInterfaceFromVolume@@YGJPBGPAPAG@Z @ 0x69B57EEE (-TryGetDeviceInterfaceFromVolume@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

HRESULT __fastcall TryGetVolumeNameWithoutTrailingBackSlash(char *a1, unsigned __int16 *a2)
{
  char *v3; // edx
  char *v4; // esi
  __int16 v5; // ax
  unsigned int v6; // edi
  const WCHAR *v7; // esi
  HRESULT v8; // edi
  unsigned int v9; // ecx
  size_t v11; // [esp-4h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-18h]
  int v13; // [esp+8h] [ebp-14h]
  void (__stdcall *v14)(LPVOID); // [esp+Ch] [ebp-10h] BYREF
  const WCHAR *v15; // [esp+10h] [ebp-Ch] BYREF
  PWSTR pszPath; // [esp+14h] [ebp-8h] BYREF

  v3 = a1;
  v4 = a1 + 2;
  *a2 = 0;
  do
  {
    v5 = *(_WORD *)a1;
    a1 += 2;
  }
  while ( v5 );
  v6 = ((a1 - v4) >> 1) + 1;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    v3,
    v6);
  v7 = pszPath;
  if ( !pszPath )
  {
    v8 = -2147024882;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (void *)v8,
      HIDWORD(v11),
      v12,
      v13);
    v7 = pszPath;
    goto LABEL_11;
  }
  LODWORD(v11) = v6 + 1;
  v8 = PathCchAddBackslash(pszPath, v11);
  if ( v8 < 0 )
    goto LABEL_6;
  v8 = 0;
  if ( GetVolumeNameForVolumeMountPointW(v7, a2, 0x32u) )
  {
    v9 = wcslen(a2);
    if ( v9 )
    {
      if ( a2[v9 - 1] == 92 )
        a2[v9 - 1] = 0;
    }
  }
LABEL_11:
  if ( v7 )
  {
    v14 = CoTaskMemFree;
    v15 = v7;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return v8;
}
