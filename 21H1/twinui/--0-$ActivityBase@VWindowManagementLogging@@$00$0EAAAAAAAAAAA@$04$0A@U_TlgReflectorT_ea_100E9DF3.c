/*
 * XREFs of ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z @ 0x100B1E30 (-ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@@Z @ 0x100E98E5 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100FDA74 (-HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@@Z @ 0x101EAD10 (-ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONE.c)
 *     ?OnKeyDown@BadgeWindowController@@UAGJI@Z @ 0x1023DA00 (-OnKeyDown@BadgeWindowController@@UAGJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UAGJABUCRect@Geometry@@PAU23@@Z @ 0x1023DE60 (-OnMoving@BadgeWindowController@@UAGJABUCRect@Geometry@@PAU23@@Z.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAE?AV123@XZ @ 0x1023E849 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 *     ?InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10381AC0 (-InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z @ 0x10381D30 (-InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QAE?AV12@XZ @ 0x10382865 (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QAE-AV12@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV012@@Z @ 0x100E9ECF (--0-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        _DWORD *a2,
        bool a3)
{
  char *v4; // ebx
  int v5; // eax
  bool v6; // zf

  *(_DWORD *)this = &wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    0,
    a3);
  v4 = (char *)this + 28;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>(a2 + 7);
  *((_DWORD *)this + 46) = a2[46];
  a2[46] = 0;
  v5 = *((_DWORD *)this + 46);
  if ( v5 )
    v4 = (char *)(v5 + 4);
  *((_DWORD *)this + 6) = v4;
  *((_DWORD *)this + 5) = v4 + 40;
  v6 = a2[4] == 0;
  a2[6] = a2 + 7;
  if ( !v6 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 1));
  return this;
}
