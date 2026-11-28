/*
 * XREFs of ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180396F90
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c9bc589def8c128fffee27bf11300dee___::Invoke @ 0x18007BF60 (CAsyncCallbackWithLambda__lambda_c9bc589def8c128fffee27bf11300dee___--Invoke.c)
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x1803968B0 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803977C4 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetTabletModePositioner(
        IUnknown *punk,
        struct IUnknown *ppvOut,
        struct ITabletModePositioner **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  void *v7; // rbx
  HRESULT Service; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *punka; // [rsp+48h] [rbp+10h] BYREF
  void *ppvOuta; // [rsp+50h] [rbp+18h] BYREF

  ppvOut->__vftable = 0LL;
  ppvOuta = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOuta);
  v5 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOuta);
  v6 = v5;
  if ( v5 >= 0 )
  {
    punka = 0LL;
    v7 = ppvOuta;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punka);
    Service = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)v7 + 72LL))(
                v7,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &punka);
    v6 = Service;
    if ( Service >= 0 )
    {
      Service = IUnknown_QueryService(
                  punka,
                  &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                  &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                  (void **)&ppvOut->__vftable);
      v6 = Service;
      if ( Service >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v9 = 17LL;
    }
    else
    {
      v9 = 16LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)Service);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punka);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD,
    (__int64)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOuta);
  return v6;
}
