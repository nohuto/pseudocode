/*
 * XREFs of ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z @ 0x10344223
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B2340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCom_ea_101B2340.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YGJPAPAVCCommonApplicationViewArrangePosition@@$$QAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1033EE85 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@.c)
 *     ?_EnterFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z @ 0x10343D91 (-_EnterFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAH@Z @ 0x10344114 (-_IsFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAH@Z.c)
 */

void *__thiscall CProjectionManager::_MaximizeViewOnCurrentMonitor(RTL_SRWLOCK *this, struct IImmersiveApplication *a2)
{
  void *v3; // eax
  void *v4; // esi
  void *v6; // eax
  void **v7; // eax
  int v8; // edx
  CProjectionManager *v9; // ecx
  volatile signed __int32 *v10; // [esp-4h] [ebp-28h]
  volatile signed __int32 *v11; // [esp-4h] [ebp-28h]
  unsigned int v12; // [esp+0h] [ebp-24h]
  const char *v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+8h] [ebp-1Ch]
  void *v15; // [esp+10h] [ebp-14h] BYREF
  int v16; // [esp+14h] [ebp-10h] BYREF
  int v17; // [esp+18h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-8h] BYREF
  volatile signed __int32 *v19; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v3 = CProjectionManager::_IsFullScreen((CProjectionManager *)this, a2, &v17);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1308,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v3,
      v12,
      v13,
      v14);
    return v4;
  }
  if ( !v17 )
  {
    v16 = 3;
    v19 = 0;
    v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
                   &v19,
                   &v16);
    v4 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1312,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v6,
        v12,
        v13,
        v14);
      goto LABEL_12;
    }
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v7 = CWRLObjectWithGITSite::SiteUnk(this + 4, &v15);
    v4 = (void *)IUnknown_QueryService(
                   (IUnknown *)*v7,
                   &IID_IImmersiveApplicationManager,
                   &_GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                   &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v15);
    if ( (int)v4 < 0 )
    {
      v8 = 1315;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v4,
        v12,
        v13,
        v14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
LABEL_12:
      if ( v19 )
      {
        v10 = v19;
        v19 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release(v10);
      }
      return v4;
    }
    v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, volatile signed __int32 *, int))(*(_DWORD *)ppvOut + 12))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                   ppvOut,
                   a2,
                   v19,
                   1);
    if ( (int)v4 < 0 )
    {
      v8 = 1316;
      goto LABEL_11;
    }
    CProjectionManager::_EnterFullScreen(v9, a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    if ( v19 )
    {
      v11 = v19;
      v19 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release(v11);
    }
  }
  return 0;
}
