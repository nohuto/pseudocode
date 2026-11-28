/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x10343890 (-_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4Glom.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x10344357 (-_MoveToNextMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z.c)
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIApplicationView@@@Z @ 0x1009D34E (-GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIA.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B23A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCom_ea_101B23A0.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAVCCommonApplicationViewPosition@@AAUtagRECT@@@Z @ 0x1033EEE6 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJ.c)
 *     ??$TraceDbgMsg@AAY0DK@$$CBG@ProjectionManagerTelemetry@@SGXAAY0DK@$$CBG@Z @ 0x1033F21B (--$TraceDbgMsg@AAY0DK@$$CBG@ProjectionManagerTelemetry@@SGXAAY0DK@$$CBG@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAH@Z @ 0x10344114 (-_IsFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AAEJPAUIApplicationView@@PAUIImmersiveMonitor@@@Z @ 0x1034466A (-_ShowFullScreenView@CProjectionManager@@AAEJPAUIApplicationView@@PAUIImmersiveMonitor@@@Z.c)
 */

void *__thiscall CProjectionManager::_SwitchAppToThisMonitor(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveMonitor *a3,
        bool a4)
{
  void **v5; // eax
  void *Service; // esi
  int v7; // edi
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // ecx
  char *v12; // edi
  char *v13; // edx
  void *v14; // eax
  void **v15; // eax
  int v16; // edx
  void **v17; // eax
  void **v18; // eax
  int v19; // edx
  CProjectionManager *v20; // ecx
  int v21; // edx
  volatile signed __int32 *v23; // [esp+3Ch] [ebp-8Ch]
  volatile signed __int32 *v24; // [esp+3Ch] [ebp-8Ch]
  struct IUnknown *v25; // [esp+40h] [ebp-88h]
  unsigned int v26; // [esp+40h] [ebp-88h]
  unsigned int v27; // [esp+40h] [ebp-88h]
  char *v28; // [esp+44h] [ebp-84h]
  const char *v29; // [esp+44h] [ebp-84h]
  const char *v30; // [esp+44h] [ebp-84h]
  struct IApplicationView **v31; // [esp+48h] [ebp-80h]
  int v32; // [esp+48h] [ebp-80h]
  int v33; // [esp+48h] [ebp-80h]
  char *StackCookie; // [esp+4Ch] [ebp-7Ch] BYREF
  struct IApplicationView *StackCookie_4; // [esp+50h] [ebp-78h] BYREF
  IUnknown *punk; // [esp+54h] [ebp-74h] BYREF
  volatile signed __int32 *v37; // [esp+58h] [ebp-70h] BYREF
  void *ppvOut; // [esp+5Ch] [ebp-6Ch] BYREF
  int v39; // [esp+60h] [ebp-68h] BYREF
  int v40; // [esp+64h] [ebp-64h] BYREF
  int v41; // [esp+68h] [ebp-60h] BYREF
  int v42; // [esp+6Ch] [ebp-5Ch] BYREF
  int v43; // [esp+70h] [ebp-58h]
  char *v44; // [esp+74h] [ebp-54h]
  char *v45; // [esp+78h] [ebp-50h]
  struct IImmersiveMonitor *v46; // [esp+7Ch] [ebp-4Ch]
  void *v47; // [esp+80h] [ebp-48h] BYREF
  void *v48; // [esp+84h] [ebp-44h] BYREF
  int v49; // [esp+88h] [ebp-40h] BYREF
  void *v50; // [esp+8Ch] [ebp-3Ch] BYREF
  void *v51; // [esp+90h] [ebp-38h] BYREF
  int v52; // [esp+94h] [ebp-34h] BYREF
  int v53; // [esp+98h] [ebp-30h]
  char *v54; // [esp+9Ch] [ebp-2Ch]
  char *v55; // [esp+A0h] [ebp-28h]
  int v56; // [esp+A4h] [ebp-24h] BYREF
  int v57; // [esp+A8h] [ebp-20h]
  int v58; // [esp+ACh] [ebp-1Ch]
  int v59; // [esp+B0h] [ebp-18h]
  int v60; // [esp+B4h] [ebp-14h] BYREF
  int v61; // [esp+B8h] [ebp-10h]
  int retaddr; // [esp+CCh] [ebp+4h]

  StackCookie = (char *)a2;
  v46 = a3;
  if ( a4 || (int)CProjectionManager::_IsFullScreen((CProjectionManager *)this, a2, &v49) >= 0 && v49 )
  {
    StackCookie = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&StackCookie);
    v48 = &this[4];
    v17 = CWRLObjectWithGITSite::SiteUnk(this + 4, &v47);
    Service = (void *)IUnknown_QueryService(
                        (IUnknown *)*v17,
                        &_GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                        &_GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                        (void **)&StackCookie);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v47);
    if ( (int)Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1364,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        Service,
        (unsigned int)v25,
        v28,
        (int)v31);
LABEL_66:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&StackCookie);
      return Service;
    }
    StackCookie_4 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
    v18 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)v48, &v51);
    Service = (void *)ApplicationViewHelpers::GetViewForApplication(
                        (int)a2,
                        (IUnknown *)*v18,
                        (ApplicationViewHelpers *)&StackCookie_4,
                        v25,
                        (struct IImmersiveApplication *)v28,
                        v31);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v51);
    if ( (int)Service >= 0 )
    {
      Service = (void *)(*(int (__thiscall **)(_DWORD, char *, struct IApplicationView *, _DWORD, struct IImmersiveMonitor *, int))(*(_DWORD *)StackCookie + 36))(
                          *(_DWORD *)(*(_DWORD *)StackCookie + 36),
                          StackCookie,
                          StackCookie_4,
                          0,
                          v46,
                          3);
      if ( (int)Service >= 0 )
      {
        punk = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
        Service = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, IUnknown **))(*(_DWORD *)a2 + 116))(
                            *(_DWORD *)(*(_DWORD *)a2 + 116),
                            a2,
                            &punk);
        if ( (int)Service >= 0 )
        {
          Service = CProjectionManager::_ShowFullScreenView(v20, StackCookie_4, punk);
          if ( (int)Service >= 0 )
          {
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&StackCookie);
            goto LABEL_69;
          }
          v21 = 1383;
        }
        else
        {
          v21 = 1377;
        }
        wil::details::in1diag3::Return_Hr(
          v21,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          Service,
          v27,
          v30,
          v33);
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
        goto LABEL_65;
      }
      v19 = 1371;
    }
    else
    {
      v19 = 1367;
    }
    wil::details::in1diag3::Return_Hr(
      v19,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service,
      v27,
      v30,
      v33);
LABEL_65:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
    goto LABEL_66;
  }
  v41 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
  v47 = &this[4];
  v5 = CWRLObjectWithGITSite::SiteUnk(this + 4, &v50);
  Service = (void *)ApplicationViewHelpers::GetViewForApplication(
                      (int)a2,
                      (IUnknown *)*v5,
                      (ApplicationViewHelpers *)&v41,
                      v25,
                      (struct IImmersiveApplication *)v28,
                      v31);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v50);
  if ( (int)Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1391,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service,
      v26,
      v29,
      v32);
LABEL_49:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
    return Service;
  }
  v7 = v41;
  v40 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
  Service = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v7 + 52))(
                      *(_DWORD *)(*(_DWORD *)v7 + 52),
                      v7,
                      &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                      &v40);
  if ( (int)Service < 0 )
  {
    v8 = 1393;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service,
      v26,
      v29,
      v32);
LABEL_48:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
    goto LABEL_49;
  }
  Service = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v40 + 12))(
                      *(_DWORD *)(*(_DWORD *)v40 + 12),
                      v40,
                      &v56);
  if ( (int)Service < 0 )
  {
    v8 = 1397;
    goto LABEL_10;
  }
  v39 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v39);
  Service = (void *)(*(int (__thiscall **)(_DWORD, char *, int *))(*(_DWORD *)StackCookie + 116))(
                      *(_DWORD *)(*(_DWORD *)StackCookie + 116),
                      StackCookie,
                      &v39);
  if ( (int)Service < 0 )
  {
    v9 = 1399;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service,
      v26,
      v29,
      v32);
LABEL_47:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v39);
    goto LABEL_48;
  }
  Service = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v39 + 44))(
                      *(_DWORD *)(*(_DWORD *)v39 + 44),
                      v39,
                      &v60);
  if ( (int)Service < 0 )
  {
    v9 = 1401;
    goto LABEL_17;
  }
  Service = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)v46 + 44))(
                      *(_DWORD *)(*(_DWORD *)v46 + 44),
                      v46,
                      &v52);
  if ( (int)Service < 0 )
  {
    v9 = 1404;
    goto LABEL_17;
  }
  v10 = v52 + v56 - v60;
  v11 = v53 + v57 - v61;
  punk = (IUnknown *)(v58 - v56);
  StackCookie_4 = (struct IApplicationView *)(v59 - v57);
  v44 = (char *)(v52 - v60 + v58);
  v45 = (char *)(v53 - v61 + v59);
  v12 = StackCookie;
  v42 = v10;
  v43 = v11;
  if ( (int)v44 > (int)v54 )
  {
    v10 = v54 - (char *)punk;
    if ( v52 > v54 - (char *)punk )
      v10 = v52;
    v44 = v54;
    v12 = StackCookie;
    v42 = v10;
  }
  if ( v10 < v52 )
  {
    StackCookie = (char *)punk + v52;
    v13 = v54;
    if ( (int)v54 >= (int)((char *)punk + v52) )
      v13 = StackCookie;
    v44 = v13;
    v42 = v52;
  }
  if ( (int)v45 > (int)v55 )
  {
    v11 = v55 - (char *)StackCookie_4;
    if ( v53 > v55 - (char *)StackCookie_4 )
      v11 = v53;
    v43 = v11;
    v45 = v55;
  }
  if ( v11 < v53 )
  {
    v45 = v55;
    if ( (int)v55 >= (int)((char *)StackCookie_4 + v53) )
      v45 = (char *)StackCookie_4 + v53;
    v43 = v53;
  }
  v37 = 0;
  v14 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
                  &v37,
                  &v42);
  Service = v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1438,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v14,
      v26,
      v29,
      v32);
    goto LABEL_45;
  }
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v15 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)v47, &v48);
  Service = (void *)IUnknown_QueryService(
                      (IUnknown *)*v15,
                      &IID_IImmersiveApplicationManager,
                      &_GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                      &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v48);
  if ( (int)Service < 0 )
  {
    v16 = 1441;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      v16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service,
      v26,
      v29,
      v32);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
LABEL_45:
    if ( v37 )
    {
      v23 = v37;
      v37 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(v23);
    }
    goto LABEL_47;
  }
  Service = (void *)(*(int (__thiscall **)(_DWORD, void *, char *, volatile signed __int32 *, _DWORD))(*(_DWORD *)ppvOut + 12))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                      ppvOut,
                      v12,
                      v37,
                      0);
  if ( (int)Service < 0 )
  {
    v16 = 1444;
    goto LABEL_44;
  }
  Service = (void *)(*(int (__thiscall **)(_DWORD, char *, struct IImmersiveMonitor *, _DWORD))(*(_DWORD *)v12 + 112))(
                      *(_DWORD *)(*(_DWORD *)v12 + 112),
                      v12,
                      v46,
                      0);
  if ( (int)Service < 0 )
  {
    v16 = 1447;
    goto LABEL_44;
  }
  Service = (void *)(*(int (__thiscall **)(_DWORD, void *, char *, volatile signed __int32 *, int))(*(_DWORD *)ppvOut
                                                                                                  + 12))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                      ppvOut,
                      v12,
                      v37,
                      1);
  if ( (int)Service < 0 )
  {
    v16 = 1449;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  if ( v37 )
  {
    v24 = v37;
    v37 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(v24);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
LABEL_69:
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[58]>();
  return 0;
}
