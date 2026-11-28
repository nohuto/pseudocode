/*
 * XREFs of ?IsIconResourcePath@@YGJPBGPA_N@Z @ 0x69AA0D73
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5DAA (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageD.c)
 * Callees:
 *     ?IsSupportedImageFomatForExtractingIcons@@YGHPBG@Z @ 0x698A6BD0 (-IsSupportedImageFomatForExtractingIcons@@YGHPBG@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall IsIconResourcePath(const WCHAR *a1, bool *a2)
{
  char **v4; // eax
  const WCHAR *v5; // ecx
  char **v6; // edx
  __int16 v7; // ax
  void *v8; // eax
  void *v9; // esi
  LPWSTR ExtensionW; // eax
  bool v11; // cl
  const WCHAR *v12; // ebx
  unsigned int v13; // esi
  int v14; // eax
  void *v15; // eax
  unsigned int v17; // [esp+0h] [ebp-30h]
  const char *v18; // [esp+4h] [ebp-2Ch]
  int v19; // [esp+8h] [ebp-28h]
  void (__stdcall *v20)(LPVOID); // [esp+10h] [ebp-20h] BYREF
  LPWSTR v21; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-18h] BYREF
  LPWSTR pszIconFile[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v24; // [esp+2Ch] [ebp-4h]

  ppv = 0;
  *a2 = 0;
  pszIconFile[0] = 0;
  v24 = 0;
  v4 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszIconFile);
  v5 = a1;
  v6 = v4;
  do
    v7 = *v5++;
  while ( v7 != (_WORD)ppv );
  v8 = (void *)_AllocStringWorker<CTCoAllocPolicy>(a1, v5 - (a1 + 1), v5 - (a1 + 1), v6);
  v9 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      v8,
      v17,
      v18,
      v19);
    goto LABEL_15;
  }
  PathParseIconLocationW(pszIconFile[0]);
  ExtensionW = PathFindExtensionW(pszIconFile[0]);
  v11 = *a2;
  v12 = ExtensionW;
  if ( !*a2 )
  {
    v13 = 0;
    do
    {
      if ( v13 >= 4 )
        break;
      v14 = CompareStringOrdinal(v12, -1, off_698271DC[v13], -1, 1);
      v11 = v14 == 2;
      ++v13;
      *a2 = v14 == 2;
    }
    while ( v14 != 2 );
    if ( !v11 && !IsSupportedImageFomatForExtractingIcons(pszIconFile[0]) )
    {
      ppv = 0;
      LOBYTE(v24) = 1;
      v15 = (void *)CoCreateInstance(
                      &CLSID_ResourceManagerQueue,
                      0,
                      1u,
                      &_GUID_db3c3f20_e4c9_4dca_81a9_a69ebe2a0b2b,
                      &ppv);
      v9 = v15;
      if ( (int)v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
          v15,
          v17,
          v18,
          v19);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
        goto LABEL_15;
      }
      *a2 = (*(int (__thiscall **)(_DWORD, LPVOID, LPWSTR))(*(_DWORD *)ppv + 16))(
              *(_DWORD *)(*(_DWORD *)ppv + 16),
              ppv,
              pszIconFile[0]) != 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
  }
  v9 = 0;
LABEL_15:
  v24 = -1;
  if ( pszIconFile[0] )
  {
    v21 = pszIconFile[0];
    v20 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v21);
  }
  return v9;
}
