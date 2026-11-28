/*
 * XREFs of ?OnHideFlyout@CTransportControlsElement@@QAEJXZ @ 0x103C4697
 * Callers:
 *     ?HideFlyout@CHardwareButtonFlyout@@QAEXXZ @ 0x103C083B (-HideFlyout@CHardwareButtonFlyout@@QAEXXZ.c)
 * Callees:
 *     ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SGXXZ @ 0x103C3B98 (--$MTCUIDisappeared@$$V@MTCUITelemetry@@SGXXZ.c)
 *     ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42 (-SetVisible@CTransportControlsElement@@QAEX_N@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C9981 (-UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ.c)
 */

int __thiscall CTransportControlsElement::OnHideFlyout(CTransportControlsElement *this)
{
  int v2; // ebx
  CTransportControlsManager *v3; // ecx

  v2 = 0;
  if ( *((_BYTE *)this + 41) )
  {
    *((_BYTE *)this + 41) = 0;
    if ( *((_BYTE *)this + 40) )
      MTCUITelemetry::MTCUIDisappeared<>();
    CTransportControlsElement::SetVisible(this, 0);
    v3 = (CTransportControlsManager *)*((_DWORD *)this + 12);
    if ( v3 )
      return CTransportControlsManager::UnregisterWithSessionManager(v3);
  }
  return v2;
}
