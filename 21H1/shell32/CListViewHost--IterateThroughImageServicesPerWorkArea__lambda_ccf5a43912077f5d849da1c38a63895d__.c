/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___ @ 0x6999A0B5
 * Callers:
 *     _lambda_a9dd987938df6c76c1bb1458958f4179_::operator() @ 0x6999ADB4 (_lambda_a9dd987938df6c76c1bb1458958f4179_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??_V@YAXPAX@Z @ 0x69900413 (--_V@YAXPAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65 (-GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AAEJIABU_GUID@@PAPAX@Z @ 0x6994DEF7 (-GetImageManagerForWorkArea@CListViewHost@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@details@wil@@QAE@XZ @ 0x6994DFDA (--1-$out_param_t@V-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_ccf5a43912077f5d849da1c38a63895d_::operator() @ 0x6999B02C (_lambda_ccf5a43912077f5d849da1c38a63895d_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___(
        CListViewHost *this,
        int a2)
{
  void *v3; // edx
  CListViewHost *v4; // ecx
  int WorkAreasWithDPI; // eax
  void *v6; // edi
  int ImageManagerForWorkArea; // esi
  unsigned int v8; // edi
  int *v9; // eax
  void *v10; // eax
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-3Ch]
  const char *v14; // [esp+4h] [ebp-38h]
  int v15; // [esp+8h] [ebp-34h]
  void **p_lpMem; // [esp+10h] [ebp-2Ch] BYREF
  struct tagLVWORKAREAWITHDPI *v17; // [esp+14h] [ebp-28h] BYREF
  char v18; // [esp+18h] [ebp-24h]
  int v19; // [esp+1Ch] [ebp-20h]
  unsigned int v20; // [esp+20h] [ebp-1Ch] BYREF
  int v21; // [esp+24h] [ebp-18h] BYREF
  void *lpMem; // [esp+28h] [ebp-14h] BYREF
  void *v23; // [esp+38h] [ebp-4h]

  v19 = a2;
  if ( !*((_DWORD *)this + 134) )
    return 0;
  if ( !*((_DWORD *)this + 132) )
    return 0;
  *(_DWORD *)(*(_DWORD *)a2 + 544) = 0;
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    return 0;
  v20 = (unsigned int)v3;
  lpMem = v3;
  v23 = v3;
  p_lpMem = &lpMem;
  v17 = (struct tagLVWORKAREAWITHDPI *)v3;
  v18 = 1;
  LOBYTE(v23) = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v4, &v20, &v17);
  LOBYTE(v23) = 0;
  v6 = (void *)WorkAreasWithDPI;
  wil::details::out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>::~out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>(&p_lpMem);
  if ( (int)v6 >= 0 )
  {
    v8 = 0;
    if ( v20 )
    {
      while ( 1 )
      {
        v21 = 0;
        LOBYTE(v23) = 2;
        v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>(&v21);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v8,
                                    &_GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    (void **)v9);
        if ( ImageManagerForWorkArea < 0 )
          break;
        ImageManagerForWorkArea = lambda_ccf5a43912077f5d849da1c38a63895d_::operator()(v19, v8, v21);
        if ( ImageManagerForWorkArea < 0 )
          break;
        LOBYTE(v23) = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v21);
        if ( ++v8 >= v20 )
          goto LABEL_11;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        (void *)ImageManagerForWorkArea,
        v13,
        v14,
        v15);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v21);
      goto LABEL_15;
    }
LABEL_11:
    v10 = lpMem;
    lpMem = 0;
    if ( v10 )
      operator delete[](v10);
    return 0;
  }
  ImageManagerForWorkArea = -2147024875;
  if ( v6 != (void *)-2147024875 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v6, v13, v14, v15);
    ImageManagerForWorkArea = (int)v6;
  }
LABEL_15:
  v12 = lpMem;
  lpMem = 0;
  if ( v12 )
    operator delete[](v12);
  return ImageManagerForWorkArea;
}
