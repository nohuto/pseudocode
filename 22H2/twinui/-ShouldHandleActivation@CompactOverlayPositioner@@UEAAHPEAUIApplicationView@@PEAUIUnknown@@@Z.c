/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180050D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003C51C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18003E4B4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18003E4B4.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180051F18 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x1800521D0 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_1800521D0.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180193140 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18019316C (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x1801973C8 (-SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySiz.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x18019764C (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  PositionerPropertySetHelpers *v6; // rcx
  int DetailsForActivation; // eax
  PositionerPropertySetHelpers *v8; // rcx
  enum PositionerPropertySetHelpers::ActivationPropertyFlags *v9; // r9
  char v10; // si
  BOOL v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v16; // eax
  int v17; // eax
  struct PositionerPropertySetHelpers::ViewSizePreferences *v18; // [rsp+28h] [rbp-E0h]
  enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *v19; // [rsp+30h] [rbp-D8h]
  struct IUnknown v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  float v23; // [rsp+50h] [rbp-B8h] BYREF
  float v24; // [rsp+54h] [rbp-B4h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  _QWORD v26[40]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v27[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v25 = -2LL;
  v22 = 0LL;
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v22) < 0 )
    goto LABEL_17;
  LOBYTE(v20.__vftable) = 0;
  HIDWORD(v20.__vftable) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v6,
                           (struct IApplicationView *)a3,
                           &v20,
                           (struct PositionerPropertySetHelpers::ViewModeUsage *)&v23,
                           (struct Windows::Foundation::Size *)v21,
                           v19);
  v10 = (char)v20.__vftable;
  if ( DetailsForActivation < 0 || !LOBYTE(v20.__vftable) || (v11 = 1, HIDWORD(v20.__vftable) != 1) )
    v11 = 0;
  v12 = PositionerPropertySetHelpers::GetDetailsForActivation(v8, (struct IApplicationView *)a3, &v20, v9, v18);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B7,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v12);
  if ( ((__int64)v20.__vftable & 0x10) != 0 )
  {
LABEL_17:
    v11 = 0;
  }
  else if ( v11 )
  {
    LODWORD(v20.__vftable) = (int)v23;
    HIDWORD(v20.__vftable) = (int)v24;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v26,
      (__int64)"EnterCompactOverlayModeForView");
    v26[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(v26, a2, v20.__vftable, 0LL);
    v16 = CompactOverlayPositioner::SetViewSizeConstraints((char *)this - 96, a2, (unsigned int)v21[0]);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C4,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v16);
    if ( v23 > 0.0 && v24 > 0.0 )
    {
      v17 = (*(__int64 (__fastcall **)(char *, struct IApplicationView *, IUnknown_vtbl *))(*((_QWORD *)this - 1) + 104LL))(
              (char *)this - 8,
              a2,
              v20.__vftable);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C9,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v17);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v27,
      (__int64)v26,
      0);
    v27[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=((char *)this + 120, v27);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v27);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v26);
  }
  else if ( !v10 )
  {
    *(_QWORD *)v21 = 0LL;
    if ( (*(int (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 264LL))(a2, v21) >= 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v21 + 24LL))(*(_QWORD *)v21) == 6;
    v13 = *(_QWORD *)v21;
    if ( *(_QWORD *)v21 )
    {
      *(_QWORD *)v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  v14 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v11;
}
