/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___ @ 0x699999C8
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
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
 *     _lambda_098a2b7eb4a2d26d09e6fd8af924f6c2_::operator() @ 0x6999A739 (_lambda_098a2b7eb4a2d26d09e6fd8af924f6c2_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___(
        int this,
        int a2)
{
  void *v3; // eax
  int ImageManagerForWorkArea; // esi
  CListViewHost *v6; // ecx
  int WorkAreasWithDPI; // eax
  void *v8; // ebx
  unsigned int v9; // ebx
  int *v10; // eax
  int v11; // ecx
  void *v12; // eax
  void *v13; // eax
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  void **p_lpMem; // [esp+10h] [ebp-28h] BYREF
  struct tagLVWORKAREAWITHDPI *v18; // [esp+14h] [ebp-24h] BYREF
  char v19; // [esp+18h] [ebp-20h]
  unsigned int v20; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v21; // [esp+20h] [ebp-18h] BYREF
  void *lpMem; // [esp+24h] [ebp-14h] BYREF
  int v23; // [esp+34h] [ebp-4h]

  if ( *(_DWORD *)(this + 536) && *(_DWORD *)(this + 528) )
  {
    v3 = (void *)lambda_098a2b7eb4a2d26d09e6fd8af924f6c2_::operator()(this, *(void **)(this + 536));
    ImageManagerForWorkArea = (int)v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v3, v14, v15, v16);
      return ImageManagerForWorkArea;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)this) )
    {
      v20 = 0;
      lpMem = 0;
      v23 = 1;
      p_lpMem = &lpMem;
      v18 = 0;
      v19 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v6, &v20, &v18);
      LOBYTE(v23) = 0;
      v8 = (void *)WorkAreasWithDPI;
      wil::details::out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>::~out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>(&p_lpMem);
      if ( (int)v8 < 0 )
      {
        ImageManagerForWorkArea = -2147024875;
        if ( v8 != (void *)-2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
            v8,
            v14,
            v15,
            v16);
          ImageManagerForWorkArea = (int)v8;
        }
LABEL_18:
        v13 = lpMem;
        lpMem = 0;
        if ( v13 )
          operator delete[](v13);
        return ImageManagerForWorkArea;
      }
      v9 = 0;
      if ( v20 )
      {
        while ( 1 )
        {
          v21 = 0;
          LOBYTE(v23) = 2;
          v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v21);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      (CListViewHost *)this,
                                      v9,
                                      &_GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      (void **)v10);
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_098a2b7eb4a2d26d09e6fd8af924f6c2_::operator()(v11, v21);
          if ( ImageManagerForWorkArea < 0 )
            break;
          LOBYTE(v23) = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
          if ( ++v9 >= v20 )
            goto LABEL_14;
        }
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          (void *)ImageManagerForWorkArea,
          v14,
          v15,
          v16);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
        goto LABEL_18;
      }
LABEL_14:
      v12 = lpMem;
      lpMem = 0;
      if ( v12 )
        operator delete[](v12);
    }
  }
  return 0;
}
