/*
 * XREFs of _SHStampIcon@16 @ 0x69AA669F
 * Callers:
 *     ?ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z @ 0x699229BE (-ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z.c)
 *     _StampIconForElevation@12 @ 0x69AA69D0 (_StampIconForElevation@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1?DestroyIcon@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHICON__@@XZ @ 0x69990257 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1-DestroyIcon@@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     _CreateSingleIconImageList@20 @ 0x69AA645C (_CreateSingleIconImageList@20.c)
 *     _GetHighQualityStockIcon@16 @ 0x69AA650B (_GetHighQualityStockIcon@16.c)
 */

unsigned int __fastcall SHStampIcon(HICON hIcon, SHSTOCKICONID a2, int a3, _DWORD *a4)
{
  HRESULT HighQualityStockIcon; // esi
  unsigned int v7; // edi
  int v8; // esi
  void *v9; // eax
  int v10; // eax
  unsigned int v11; // esi
  int v12; // ecx
  int v13; // eax
  const char *v14; // edx
  BOOL (__stdcall *v15)(HICON); // ecx
  int v16; // eax
  unsigned int v17; // ebx
  void **v18; // eax
  int v19; // edi
  void *v20; // eax
  void *v21; // esi
  int (__thiscall *v22)(_DWORD, void *, _DWORD, int, _DWORD, unsigned int, int, GUID *, void **); // edi
  void *v23; // [esp+18h] [ebp-68h]
  const char *v24; // [esp+1Ch] [ebp-64h]
  const char *v25; // [esp+20h] [ebp-60h]
  int v26; // [esp+28h] [ebp-58h]
  unsigned int v27; // [esp+2Ch] [ebp-54h]
  BOOL (__stdcall *v28)(HICON); // [esp+30h] [ebp-50h] BYREF
  SHSTOCKICONID v29; // [esp+34h] [ebp-4Ch]
  int v30; // [esp+38h] [ebp-48h]
  _DWORD *v31; // [esp+3Ch] [ebp-44h] BYREF
  ICONINFO piconinfo; // [esp+40h] [ebp-40h] BYREF
  int v33; // [esp+54h] [ebp-2Ch] BYREF
  void *v34; // [esp+58h] [ebp-28h] BYREF
  void *v35; // [esp+5Ch] [ebp-24h] BYREF
  int v36; // [esp+60h] [ebp-20h] BYREF
  _DWORD pv[6]; // [esp+64h] [ebp-1Ch] BYREF
  void *retaddr; // [esp+84h] [ebp+4h]

  v31 = a4;
  *a4 = 0;
  v29 = a2;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(hIcon, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
             v23,
             (unsigned int)v24,
             v25);
  if ( piconinfo.hbmColor )
  {
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(piconinfo.hbmColor, 24, pv) <= 0 )
    {
      HighQualityStockIcon = -2147467259;
      goto LABEL_7;
    }
    v35 = 0;
    v7 = pv[1];
    v8 = pv[2];
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v35);
    v9 = (void *)CreateSingleIconImageList((int)hIcon, 131105, &v35, v7, v8);
    HighQualityStockIcon = (HRESULT)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
        v9,
        (unsigned int)v23,
        v24,
        (int)v25);
LABEL_41:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v35);
      goto LABEL_42;
    }
    v36 = 0;
    v10 = pv[1];
    if ( a3 )
    {
      if ( pv[1] >= pv[2] )
        v10 = pv[2];
      v11 = v10 / 2;
      v12 = v10 / 2;
    }
    else
    {
      v11 = pv[1] / 2;
      v12 = pv[2] / 2;
    }
    v13 = 0;
    v30 = 0;
    v14 = "M";
    v33 = v12;
    v27 = v11;
    v15 = 0;
    v28 = &_GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad < (GUID *)"M" ? 0 : (BOOL (__stdcall *)(HICON))4;
    do
    {
      if ( *(_DWORD *)v14 == v29 )
        v13 = *((_DWORD *)v14 + 1);
      v14 += 8;
      v15 = (BOOL (__stdcall *)(HICON))((char *)v15 + 1);
    }
    while ( v15 != v28 );
    v16 = v13 - 1;
    if ( v16 )
    {
      if ( v16 != 1 )
      {
        HighQualityStockIcon = -2147024809;
        goto LABEL_30;
      }
      if ( a3 )
      {
        v17 = pv[1] - v11;
        v26 = pv[2] - v33;
        goto LABEL_29;
      }
      v26 = v33;
    }
    else
    {
      if ( a3 )
      {
        v17 = pv[1] - v11;
        v26 = 0;
        goto LABEL_29;
      }
      v26 = 0;
    }
    v17 = v11;
LABEL_29:
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__stdcall *)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned int,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::put((void **)&v36);
    v19 = v33;
    HighQualityStockIcon = GetHighQualityStockIcon(v29, v18, v11, v33);
    if ( HighQualityStockIcon >= 0 )
    {
      v33 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v33);
      v20 = (void *)CreateSingleIconImageList(v36, 131105, &v33, v27, v19);
      HighQualityStockIcon = (HRESULT)v20;
      if ( (int)v20 >= 0 )
      {
        v21 = v35;
        v34 = 0;
        v22 = *(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, unsigned int, int, GUID *, void **))(*(_DWORD *)v35 + 52);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v34);
        HighQualityStockIcon = v22(v22, v21, 0, v33, 0, v17, v26, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v34);
        if ( HighQualityStockIcon >= 0
          && (HighQualityStockIcon = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD *))(*(_DWORD *)v34 + 40))(
                                       *(_DWORD *)(*(_DWORD *)v34 + 40),
                                       v34,
                                       0,
                                       0x10000,
                                       v31),
              HighQualityStockIcon >= 0) )
        {
          HighQualityStockIcon = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
            (void *)HighQualityStockIcon,
            (unsigned int)v23,
            v24,
            (int)v25);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v34);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
          v20,
          (unsigned int)v23,
          v24,
          (int)v25);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v33);
      goto LABEL_39;
    }
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
      (void *)HighQualityStockIcon,
      (unsigned int)v23,
      v24,
      (int)v25);
LABEL_39:
    if ( v36 )
    {
      v31 = (_DWORD *)v36;
      v28 = DestroyIcon;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v31);
    }
    goto LABEL_41;
  }
  HighQualityStockIcon = -2147418113;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
    (void *)HighQualityStockIcon,
    (unsigned int)v23,
    v24,
    (int)v25);
LABEL_42:
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return HighQualityStockIcon;
}
