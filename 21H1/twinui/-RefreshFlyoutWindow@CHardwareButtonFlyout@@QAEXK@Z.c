/*
 * XREFs of ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z @ 0x103C12FA (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z.c)
 *     ?OnPropertyChanged@CDUIHost@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x103C1340 (-OnPropertyChanged@CDUIHost@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z @ 0x103C4F26 (-_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$HardwareKeyPressed@AAK_NAA_N@MTCUITelemetry@@SGXAAK$$QA_NAA_N@Z @ 0x103BFC65 (--$HardwareKeyPressed@AAK_NAA_N@MTCUITelemetry@@SGXAAK$$QA_NAA_N@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C2477 (-StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AAE_NK@Z @ 0x103C295A (-_IsAppMediaCommand@CHardwareButtonFlyout@@AAE_NK@Z.c)
 *     ?OnShowFlyout@CTransportControlsElement@@QAEJK@Z @ 0x103C4797 (-OnShowFlyout@CTransportControlsElement@@QAEJK@Z.c)
 */

void __thiscall CHardwareButtonFlyout::RefreshFlyoutWindow(CHardwareButtonFlyout *this, unsigned int a2)
{
  bool v3; // zf
  CTransportControlsElement *v4; // ecx
  bool v5; // [esp+Ah] [ebp-2h] BYREF
  bool v6; // [esp+Bh] [ebp-1h] BYREF

  v3 = *((_BYTE *)this + 244) == 0;
  v4 = (CTransportControlsElement *)*((_DWORD *)this + 11);
  v6 = *((_BYTE *)v4 + 41);
  if ( v3 )
    CTransportControlsElement::OnShowFlyout(v4, a2);
  if ( !CHardwareButtonFlyout::_IsAppMediaCommand(v4, a2) || *(_BYTE *)(*((_DWORD *)this + 11) + 40) )
  {
    v5 = *(_BYTE *)(*((_DWORD *)this + 11) + 40);
    MTCUITelemetry::HardwareKeyPressed<unsigned long &,bool,bool &>(&a2, &v5, &v6);
    CHardwareButtonFlyout::StartDismissTimer(this);
  }
}
