/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z @ 0x100B1E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAUViewModeUsage@1@PAUSize@Foundation@Windows@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x100C5FF5 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAUV.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9DF3.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E9E6C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9E6C.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x101EA56A (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED7A1 (-SetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@W4CompactOverlaySizeC.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEXPAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x101ED95F (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEXPAUIApplicationView@@Uta.c)
 */

BOOL __stdcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  BOOL v3; // edi
  int v4; // eax
  struct IApplicationView *v6; // ecx
  void *DetailsForActivation; // eax
  int v8; // ecx
  int v9; // esi
  CompactOverlayPositioner *v10; // esi
  void *v11; // eax
  void *v12; // eax
  struct WindowManagementLogging *v13; // eax
  struct WindowManagementLogging *v14; // eax
  struct PositionerPropertySetHelpers::ViewModeUsage *v15; // [esp+0h] [ebp-1C4h]
  struct IUnknown *v16; // [esp+0h] [ebp-1C4h]
  unsigned int v17; // [esp+0h] [ebp-1C4h]
  struct Windows::Foundation::Size *v18; // [esp+4h] [ebp-1C0h]
  enum PositionerPropertySetHelpers::ActivationPropertyFlags *v19; // [esp+4h] [ebp-1C0h]
  const char *v20; // [esp+4h] [ebp-1C0h]
  enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *v21; // [esp+8h] [ebp-1BCh]
  struct PositionerPropertySetHelpers::ViewSizePreferences *v22; // [esp+8h] [ebp-1BCh]
  int v23; // [esp+8h] [ebp-1BCh]
  int v24; // [esp+10h] [ebp-1B4h]
  struct IUnknown v25; // [esp+14h] [ebp-1B0h] BYREF
  char v26[4]; // [esp+18h] [ebp-1ACh] BYREF
  float v27; // [esp+1Ch] [ebp-1A8h] BYREF
  float v28; // [esp+20h] [ebp-1A4h]
  char v29[4]; // [esp+24h] [ebp-1A0h] BYREF
  int v30; // [esp+28h] [ebp-19Ch]
  CompactOverlayPositioner *v31; // [esp+2Ch] [ebp-198h]
  struct IUnknown *v32; // [esp+30h] [ebp-194h]
  int v33; // [esp+34h] [ebp-190h] BYREF
  int v34; // [esp+38h] [ebp-18Ch] BYREF
  void **v35; // [esp+3Ch] [ebp-188h] BYREF
  char v36[12]; // [esp+40h] [ebp-184h] BYREF
  int v37; // [esp+4Ch] [ebp-178h]
  int v38; // [esp+58h] [ebp-16Ch]
  char v39[32]; // [esp+60h] [ebp-164h] BYREF
  char v40[104]; // [esp+80h] [ebp-144h] BYREF
  volatile signed __int32 *v41; // [esp+E8h] [ebp-DCh] BYREF
  char v42[4]; // [esp+F4h] [ebp-D0h] BYREF
  int v43; // [esp+F8h] [ebp-CCh] BYREF
  char v44[12]; // [esp+FCh] [ebp-C8h] BYREF
  int v45; // [esp+108h] [ebp-BCh]
  int v46; // [esp+114h] [ebp-B0h]
  char v47[32]; // [esp+11Ch] [ebp-A8h] BYREF
  char v48[104]; // [esp+13Ch] [ebp-88h] BYREF
  volatile signed __int32 *v49; // [esp+1A4h] [ebp-20h] BYREF
  char v50[16]; // [esp+1B0h] [ebp-14h] BYREF
  int v51; // [esp+1C0h] [ebp-4h]
  int retaddr; // [esp+1C8h] [ebp+4h]

  v31 = this;
  v32 = a3;
  v34 = 0;
  v51 = 0;
  if ( (**(int (__thiscall ***)(_DWORD, struct IApplicationView *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v34) < 0 )
    goto LABEL_2;
  v30 = 0;
  v29[0] = 0;
  v3 = PositionerPropertySetHelpers::GetDetailsForActivation(
         (PositionerPropertySetHelpers *)v29,
         (struct IApplicationView *)&v27,
         &v25,
         v15,
         v18,
         v21) >= 0
    && v29[0]
    && v30 == 1;
  DetailsForActivation = (void *)PositionerPropertySetHelpers::GetDetailsForActivation(
                                   (PositionerPropertySetHelpers *)v26,
                                   v6,
                                   v16,
                                   v19,
                                   v22);
  v8 = retaddr;
  if ( (int)DetailsForActivation < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      DetailsForActivation,
      v17,
      v20,
      v23);
  if ( (v26[0] & 0x10) != 0 )
  {
LABEL_2:
    v3 = 0;
  }
  else if ( v3 )
  {
    v9 = (int)v27;
    v24 = v9;
    v32 = (struct IUnknown *)(int)v28;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v43,
      (int)"EnterCompactOverlayModeForView",
      v8);
    v43 = (int)&OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(&v43, a2, 0, v9, v32);
    v10 = v31;
    LOBYTE(v51) = 1;
    v11 = (void *)CompactOverlayPositioner::SetViewSizeConstraints((char *)v31 - 48, a2, v25.__vftable);
    if ( (int)v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v11,
        v17,
        v20,
        v23);
    if ( v27 > 0.0 && v28 > 0.0 )
    {
      v12 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IApplicationView *, int, struct IUnknown *))(*((_DWORD *)v10 - 1) + 52))(
                      *(_DWORD *)(*((_DWORD *)v10 - 1) + 52),
                      (int)v10 - 4,
                      a2,
                      v24,
                      v32);
      if ( (int)v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v12,
          v17,
          v20,
          v23);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v35,
      (int)&v43,
      0);
    v35 = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    LOBYTE(v51) = 2;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=(&v35);
    LOBYTE(v51) = 1;
    v35 = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v35);
    LOBYTE(v51) = 3;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v42);
    LOBYTE(v51) = 5;
    wil::details::shared_buffer::reset(&v41);
    LOBYTE(v51) = 4;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v40);
    if ( v38 == 1 )
    {
      v38 = 2;
      v13 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v13 + 1), v39);
    }
    v38 = 3;
    LOBYTE(v51) = 3;
    if ( v37 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v36);
    LOBYTE(v51) = 0;
    v43 = (int)&OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v43);
    LOBYTE(v51) = 6;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v50);
    LOBYTE(v51) = 8;
    wil::details::shared_buffer::reset(&v49);
    LOBYTE(v51) = 7;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v48);
    if ( v46 == 1 )
    {
      v46 = 2;
      v14 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v14 + 1), v47);
    }
    v46 = 3;
    LOBYTE(v51) = 6;
    if ( v45 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v44);
    LOBYTE(v51) = 0;
  }
  else if ( !v29[0] )
  {
    v33 = 0;
    LOBYTE(v51) = 9;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v33);
    if ( (*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 132))(
           *(_DWORD *)(*(_DWORD *)a2 + 132),
           a2,
           &v33) >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v33 + 12))(*(_DWORD *)(*(_DWORD *)v33 + 12), v33) == 6;
    LOBYTE(v51) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v33);
  }
  v51 = -1;
  v4 = v34;
  if ( v34 )
  {
    v34 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v3;
}
