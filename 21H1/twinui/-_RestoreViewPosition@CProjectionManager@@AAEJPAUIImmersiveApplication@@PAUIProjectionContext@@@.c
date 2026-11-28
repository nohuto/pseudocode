/*
 * XREFs of ?_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@Z @ 0x10344480
 * Callers:
 *     _lambda_0f2bd946fe2c56a47082fd9e0ab53507_::operator() @ 0x1014790A (_lambda_0f2bd946fe2c56a47082fd9e0ab53507_--operator().c)
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B23A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCom_ea_101B23A0.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAVCCommonApplicationViewPosition@@AAUtagRECT@@@Z @ 0x1033EEE6 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJ.c)
 *     ?_ExitFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z @ 0x10343E34 (-_ExitFullScreen@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z.c)
 */

void *__thiscall CProjectionManager::_RestoreViewPosition(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IProjectionContext *a3)
{
  CProjectionManager *v4; // ecx
  void *v5; // esi
  int v6; // edx
  void **v7; // eax
  int v8; // edx
  int v9; // edx
  volatile signed __int32 *v10; // eax
  volatile signed __int32 *v11; // eax
  unsigned int v13; // [esp+2Ch] [ebp-30h]
  const char *v14; // [esp+30h] [ebp-2Ch]
  int v15; // [esp+34h] [ebp-28h]
  volatile signed __int32 *v16; // [esp+38h] [ebp-24h] BYREF
  void *ppvOut; // [esp+3Ch] [ebp-20h] BYREF
  int v18; // [esp+40h] [ebp-1Ch] BYREF
  void *v19; // [esp+44h] [ebp-18h] BYREF
  _DWORD v20[4]; // [esp+48h] [ebp-14h] BYREF
  int retaddr; // [esp+60h] [ebp+4h]

  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, struct IProjectionContext *, int *))(*(_DWORD *)a3 + 56))(
                 *(_DWORD *)(*(_DWORD *)a3 + 56),
                 a3,
                 &v18);
  if ( (int)v5 >= 0 )
  {
    if ( v18 )
    {
      v5 = CProjectionManager::_ExitFullScreen(v4, a2);
      if ( (int)v5 < 0 )
      {
        v6 = 1338;
        goto LABEL_6;
      }
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      v7 = CWRLObjectWithGITSite::SiteUnk(this + 4, &v19);
      v5 = (void *)IUnknown_QueryService(
                     (IUnknown *)*v7,
                     &IID_IImmersiveApplicationManager,
                     &_GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                     &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v19);
      if ( (int)v5 < 0 )
      {
        v8 = 1341;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          v8,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          v5,
          v13,
          v14,
          v15);
LABEL_20:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
        goto LABEL_25;
      }
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v18 + 12))(
                     *(_DWORD *)(*(_DWORD *)v18 + 12),
                     v18,
                     v20);
      if ( (int)v5 < 0 )
      {
        v8 = 1344;
        goto LABEL_11;
      }
      v16 = 0;
      v5 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
                     &v16,
                     v20);
      if ( (int)v5 < 0 )
      {
        v9 = 1346;
        goto LABEL_18;
      }
      v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, volatile signed __int32 *, _DWORD))(*(_DWORD *)ppvOut + 12))(
                     *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                     ppvOut,
                     a2,
                     v16,
                     0);
      if ( (int)v5 < 0 )
      {
        v9 = 1347;
        goto LABEL_18;
      }
      v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, int, int))(*(_DWORD *)ppvOut + 12))(
                     *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                     ppvOut,
                     a2,
                     v18,
                     1);
      if ( (int)v5 < 0 )
      {
        v9 = 1352;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          v9,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          v5,
          v13,
          v14,
          v15);
        v10 = v16;
        if ( v16 )
        {
          v16 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(v10);
        }
        goto LABEL_20;
      }
      (*(void (__thiscall **)(_DWORD, PVOID, struct IImmersiveApplication *))(*(_DWORD *)this[37].Ptr + 12))(
        *(_DWORD *)(*(_DWORD *)this[37].Ptr + 12),
        this[37].Ptr,
        a2);
      v11 = v16;
      if ( v16 )
      {
        v16 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(v11);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    }
    v5 = 0;
    goto LABEL_25;
  }
  v6 = 1335;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v5,
    v13,
    v14,
    v15);
LABEL_25:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v5;
}
