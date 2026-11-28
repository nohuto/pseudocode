/*
 * XREFs of ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18039F590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003ED8C (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039D918 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ @ 0x18039E9B0 (--1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ @ 0x18039EEC4 (-StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x18039FC0C (-_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ.c)
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803A01F4 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x1803A3E60 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(
        CSnapAssistControllerBase *this,
        struct IApplicationView *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  struct IApplicationView *v8; // rdx
  const struct Geometry::CRect *v9; // r8
  int v10; // eax
  int v11; // edx
  char v12; // cl
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v16[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( CSnapAssistControllerBase::_IsTabletMode(this) )
    return 2147947423LL;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"SnapAssistProcessing");
  v16[0] = &CSnapComponentTelemetry::SnapAssistProcessing::`vftable';
  CSnapComponentTelemetry::SnapAssistProcessing::StartActivity((CSnapComponentTelemetry::SnapAssistProcessing *)v16);
  v14 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 88LL))(v14, &v15);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 39LL;
      goto LABEL_16;
    }
    if ( !SnapLayoutHelpers::IsSnappedWindow(a2, v8, v9) )
    {
LABEL_17:
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v16,
        0);
      v6 = 0;
      goto LABEL_18;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 12) + 40LL))(
            *((_QWORD *)this + 12),
            a2);
    if ( v10 == 3 )
    {
      v11 = 1;
    }
    else
    {
      v11 = 0;
      v12 = 1;
      if ( v10 == 1 )
        goto LABEL_12;
    }
    v12 = 0;
LABEL_12:
    v13 = v11 | 2;
    if ( !v12 )
      v13 = v11;
    v5 = CSnapAssistControllerBase::_SnapAssistTriggered(this, 0LL, v14, 0LL, v13);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 46LL;
      goto LABEL_16;
    }
    goto LABEL_17;
  }
  v7 = 38LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  CSnapComponentTelemetry::SnapAssistProcessing::~SnapAssistProcessing((CSnapComponentTelemetry::SnapAssistProcessing *)v16);
  return v6;
}
