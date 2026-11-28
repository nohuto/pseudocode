/*
 * XREFs of ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x180289098
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A6B4 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x18001882C (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsIconResourcePath(const unsigned __int16 *a1, bool *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // edi
  WCHAR *v9; // rbx
  const WCHAR *ExtensionW; // rbp
  bool v11; // al
  unsigned __int64 v12; // rdi
  HRESULT v13; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  LPWSTR pszIconFile; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0;
  pszIconFile = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszIconFile,
    0LL);
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a1, v6, bIgnoreCase, (char **)&pszIconFile);
  v8 = v7;
  v9 = pszIconFile;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A3,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_15;
  }
  PathParseIconLocationW(pszIconFile);
  ExtensionW = PathFindExtensionW(v9);
  v11 = *a2;
  if ( !*a2 )
  {
    v12 = 0LL;
    do
    {
      if ( v12 >= 4 )
        break;
      v11 = CompareStringOrdinal(ExtensionW, -1, off_1805F6F90[v12], -1, 1) == 2;
      *a2 = v11;
      ++v12;
    }
    while ( !v11 );
    if ( !v11 && !IsSupportedImageFomatForExtractingIcons(v9) )
    {
      ppv = 0LL;
      v13 = CoCreateInstance(&CLSID_ResourceManagerQueue, 0LL, 1u, &GUID_db3c3f20_e4c9_4dca_81a9_a69ebe2a0b2b, &ppv);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B3,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
          (const char *)(unsigned int)v13);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
        goto LABEL_15;
      }
      *a2 = (*(unsigned int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 32LL))(ppv, v9) != 0;
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  v8 = 0;
LABEL_15:
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
