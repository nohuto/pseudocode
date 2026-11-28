/*
 * XREFs of ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@@Z @ 0x10388460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10384604 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10385213 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10385213.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10386EBD (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QAEXXZ @ 0x10387EF7 (-StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QAEXXZ.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IAE_NXZ @ 0x103889BD (-_IsTabletMode@CSnapAssistControllerBase@@IAE_NXZ.c)
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D (-_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PA.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z @ 0x1038C5A6 (-IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z.c)
 */

int __stdcall CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(
        CSnapAssistControllerBase *this,
        struct IApplicationView *a2)
{
  int v2; // ecx
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  int v7; // ecx
  int v8; // eax
  void *v9; // eax
  struct WindowManagementLogging *v10; // eax
  SnapLayoutHelpers *v11; // [esp+0h] [ebp-F0h]
  unsigned int v12; // [esp+0h] [ebp-F0h]
  struct IApplicationView *v13; // [esp+4h] [ebp-ECh]
  const char *v14; // [esp+4h] [ebp-ECh]
  const struct Geometry::CRect *v15; // [esp+8h] [ebp-E8h]
  int v16; // [esp+8h] [ebp-E8h]
  int v17; // [esp+10h] [ebp-E0h] BYREF
  void **v18; // [esp+14h] [ebp-DCh] BYREF
  _BYTE v19[12]; // [esp+18h] [ebp-D8h] BYREF
  int v20; // [esp+24h] [ebp-CCh]
  int v21; // [esp+30h] [ebp-C0h]
  GUID v22; // [esp+38h] [ebp-B8h] BYREF
  _BYTE v23[104]; // [esp+58h] [ebp-98h] BYREF
  volatile signed __int32 *v24; // [esp+C0h] [ebp-30h] BYREF
  volatile signed __int32 *v25; // [esp+CCh] [ebp-24h] BYREF
  _DWORD v26[7]; // [esp+D0h] [ebp-20h] BYREF
  int v27; // [esp+ECh] [ebp-4h]
  int retaddr; // [esp+F4h] [ebp+4h]

  if ( CSnapAssistControllerBase::_IsTabletMode(this) )
    return -2147019873;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"SnapAssistProcessing",
    v2);
  v18 = &CSnapComponentTelemetry::SnapAssistProcessing::`vftable';
  CSnapComponentTelemetry::SnapAssistProcessing::StartActivity((CSnapComponentTelemetry::SnapAssistProcessing *)&v18);
  v17 = 0;
  memset(v26, 0, 16);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 40))(
                 *(_DWORD *)(*(_DWORD *)a2 + 40),
                 a2,
                 &v17);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v17 + 44))(
                   *(_DWORD *)(*(_DWORD *)v17 + 44),
                   v17,
                   v26);
    v5 = v6;
    if ( (int)v6 >= 0 )
    {
      if ( !SnapLayoutHelpers::IsSnappedWindow(v11, v13, v15) )
        goto LABEL_15;
      v7 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IApplicationView *))(**((_DWORD **)this + 12) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 12) + 20),
             *((_DWORD *)this + 12),
             a2);
      v8 = 0;
      if ( v7 == 3 )
      {
        v8 = 1;
      }
      else if ( v7 == 1 )
      {
        v8 = 2;
      }
      v9 = (void *)CSnapAssistControllerBase::_SnapAssistTriggered(this, 0, v17, 0, v8);
      v5 = v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          46,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          v9,
          v12,
          v14,
          v16);
      }
      else
      {
LABEL_15:
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (int)&v18,
          0);
        v5 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        39,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        v6,
        (unsigned int)v11,
        (const char *)v13,
        (int)v15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      38,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v4,
      (unsigned int)v11,
      (const char *)v13,
      (int)v15);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
  v18 = &CSnapComponentTelemetry::SnapAssistProcessing::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v18);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v25);
  v27 = 0;
  wil::details::shared_buffer::reset(&v24);
  v27 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  if ( v21 == 1 )
  {
    v21 = 2;
    v10 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v10 + 1), &v22);
  }
  v21 = 3;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return (int)v5;
}
