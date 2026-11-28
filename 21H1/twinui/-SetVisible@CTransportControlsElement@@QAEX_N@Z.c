/*
 * XREFs of ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QAEJXZ @ 0x103C4697 (-OnHideFlyout@CTransportControlsElement@@QAEJXZ.c)
 *     ?OnNext@CTransportControlsManager@@QAEJXZ @ 0x103C88B6 (-OnNext@CTransportControlsManager@@QAEJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B96 (-OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QAEJXZ @ 0x103C8D54 (-OnPrevious@CTransportControlsManager@@QAEJXZ.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AAEJPBGW4MediaPlaybackCapabilities@@@Z @ 0x103C9A0E (-_AdviseVisibility@CTransportControlsManager@@AAEJPBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AAEJXZ @ 0x103C9BBA (-_BindAppDetails@CTransportControlsManager@@AAEJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AAEJ_N@Z @ 0x103CAC85 (-_RefreshAll@CTransportControlsManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z @ 0x103C12FA (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z.c)
 *     ?_SetElementLayout@CTransportControlsElement@@QAEXPAVElement@DirectUI@@_N@Z @ 0x103C4F72 (-_SetElementLayout@CTransportControlsElement@@QAEXPAVElement@DirectUI@@_N@Z.c)
 */

void __thiscall CTransportControlsElement::SetVisible(CTransportControlsElement *this, bool a2)
{
  CHardwareButtonFlyout *v3; // ecx

  if ( *((_DWORD *)this + 1) )
  {
    if ( *((_BYTE *)this + 40) != a2 )
    {
      v3 = (CHardwareButtonFlyout *)*((_DWORD *)this + 13);
      *((_BYTE *)this + 40) = a2;
      CHardwareButtonFlyout::OnMtcVisibilityChanged(v3, a2);
      CTransportControlsElement::_SetElementLayout(this, *((struct DirectUI::Element **)this + 1), a2);
    }
  }
}
