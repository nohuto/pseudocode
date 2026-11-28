/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___ @ 0x69999B2E
 * Callers:
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AAEJ_N@Z @ 0x6996C29D (-SetIconsOnlyPerWorkArea@CListViewHost@@AAEJ_N@Z.c)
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
 *     _lambda_20891b30c2fb233c731c28cc906c36ca_::operator() @ 0x6999A7EE (_lambda_20891b30c2fb233c731c28cc906c36ca_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___(
        CListViewHost *this,
        char *a2)
{
  void *v3; // eax
  void *v4; // eax
  int ImageManagerForWorkArea; // esi
  CListViewHost *v7; // ecx
  int WorkAreasWithDPI; // eax
  void *v9; // ebx
  unsigned int v10; // ebx
  int *v11; // eax
  int v12; // ecx
  void *v13; // eax
  void *v14; // eax
  unsigned int v15; // [esp+0h] [ebp-3Ch]
  const char *v16; // [esp+4h] [ebp-38h]
  int v17; // [esp+8h] [ebp-34h]
  void **p_lpMem; // [esp+10h] [ebp-2Ch] BYREF
  struct tagLVWORKAREAWITHDPI *v19; // [esp+14h] [ebp-28h] BYREF
  char v20; // [esp+18h] [ebp-24h]
  char *v21; // [esp+1Ch] [ebp-20h]
  unsigned int v22; // [esp+20h] [ebp-1Ch] BYREF
  void *v23; // [esp+24h] [ebp-18h] BYREF
  void *lpMem; // [esp+28h] [ebp-14h] BYREF
  int v25; // [esp+38h] [ebp-4h]

  v3 = (void *)*((_DWORD *)this + 134);
  v21 = a2;
  if ( v3 && *((_DWORD *)this + 132) )
  {
    v4 = (void *)lambda_20891b30c2fb233c731c28cc906c36ca_::operator()(a2, (int)a2, v3);
    ImageManagerForWorkArea = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v4, v15, v16, v17);
      return ImageManagerForWorkArea;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v22 = 0;
      lpMem = 0;
      v25 = 1;
      p_lpMem = &lpMem;
      v19 = 0;
      v20 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, &v22, &v19);
      LOBYTE(v25) = 0;
      v9 = (void *)WorkAreasWithDPI;
      wil::details::out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>::~out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>(&p_lpMem);
      if ( (int)v9 < 0 )
      {
        ImageManagerForWorkArea = -2147024875;
        if ( v9 != (void *)-2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
            v9,
            v15,
            v16,
            v17);
          ImageManagerForWorkArea = (int)v9;
        }
LABEL_18:
        v14 = lpMem;
        lpMem = 0;
        if ( v14 )
          operator delete[](v14);
        return ImageManagerForWorkArea;
      }
      v10 = 0;
      if ( v22 )
      {
        while ( 1 )
        {
          v23 = 0;
          LOBYTE(v25) = 2;
          v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v23);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v10,
                                      &_GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      (void **)v11);
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_20891b30c2fb233c731c28cc906c36ca_::operator()(v21, v12, v23);
          if ( ImageManagerForWorkArea < 0 )
            break;
          LOBYTE(v25) = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
          if ( ++v10 >= v22 )
            goto LABEL_14;
        }
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          (void *)ImageManagerForWorkArea,
          v15,
          v16,
          v17);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
        goto LABEL_18;
      }
LABEL_14:
      v13 = lpMem;
      lpMem = 0;
      if ( v13 )
        operator delete[](v13);
    }
  }
  return 0;
}
