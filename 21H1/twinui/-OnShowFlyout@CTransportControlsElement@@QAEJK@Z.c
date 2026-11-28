/*
 * XREFs of ?OnShowFlyout@CTransportControlsElement@@QAEJK@Z @ 0x103C4797
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z.c)
 * Callees:
 *     ??$MTCUIShown@AAK@MTCUITelemetry@@SGXAAK@Z @ 0x103C3BCE (--$MTCUIShown@AAK@MTCUITelemetry@@SGXAAK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z @ 0x103C4874 (-SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C8DE7 (-RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ.c)
 */

int __thiscall CTransportControlsElement::OnShowFlyout(CTransportControlsManager **this, unsigned int a2)
{
  int v3; // edi

  v3 = 0;
  if ( !*((_BYTE *)this + 41) )
  {
    if ( this[12] )
    {
      CTransportControlsElement::SetAlbumArtImage((CTransportControlsElement *)this, 0);
      v3 = CTransportControlsManager::RegisterWithSessionManager(this[12]);
      if ( v3 >= 0 )
      {
        if ( *((_BYTE *)this + 40) )
          MTCUITelemetry::MTCUIShown<unsigned long &>((int *)&a2);
      }
    }
    *((_BYTE *)this + 41) = 1;
  }
  return v3;
}
