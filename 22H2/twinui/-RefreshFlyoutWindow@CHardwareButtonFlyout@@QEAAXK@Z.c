/*
 * XREFs of ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803E8874
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x1803E86A4 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803E8720 (-OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E920C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1803ED558 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1803E76A0 (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1803E7E44 (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E9E94 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x1803EA5C8 (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x1803EA7B8 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1803ECAA0 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RefreshFlyoutWindow(CHardwareButtonFlyout *this, unsigned int a2)
{
  CTransportControlsElement *v4; // rcx
  char v5; // bp
  __int64 v6; // rcx
  char v7; // si
  __int64 v8; // rcx
  MTCUITelemetry *v9; // rax

  v4 = (CTransportControlsElement *)*((_QWORD *)this + 9);
  v5 = *((_BYTE *)v4 + 77);
  if ( !*((_BYTE *)this + 408) )
    CTransportControlsElement::OnShowFlyout(v4, a2);
  if ( !CHardwareButtonFlyout::_IsAppMediaCommand(v4, a2) || *(_BYTE *)(*((_QWORD *)this + 9) + 76LL) )
  {
    v7 = *(_BYTE *)(*((_QWORD *)this + 9) + 76LL);
    if ( MTCUITelemetry::IsEnabled(v6) )
    {
      v9 = (MTCUITelemetry *)wil::details::static_lazy<MTCUITelemetry>::get(
                               v8,
                               _lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      MTCUITelemetry::HardwareKeyPressed_(v9, a2, v7, v5);
    }
    CHardwareButtonFlyout::StartDismissTimer(this);
  }
}
