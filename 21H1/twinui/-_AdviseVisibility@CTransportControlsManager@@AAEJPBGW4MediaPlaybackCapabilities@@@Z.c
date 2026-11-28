/*
 * XREFs of ?_AdviseVisibility@CTransportControlsManager@@AAEJPBGW4MediaPlaybackCapabilities@@@Z @ 0x103C9A0E
 * Callers:
 *     ?_BindAppDetails@CTransportControlsManager@@AAEJXZ @ 0x103C9BBA (-_BindAppDetails@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA16D (-_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42 (-SetVisible@CTransportControlsElement@@QAEX_N@Z.c)
 */

int __thiscall CTransportControlsManager::_AdviseVisibility(CTransportControlsElement **this, _WORD *a2, int a3)
{
  bool v3; // al

  if ( !a2 || (v3 = 1, !*a2) )
    v3 = 0;
  CTransportControlsElement::SetVisible(this[1], v3);
  return 0;
}
