/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AAEJXZ @ 0x103CA112
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z @ 0x103CABE7 (-_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_BindStreamState@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA0AA (-_BindStreamState@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF (-_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z.c)
 */

int __thiscall CTransportControlsManager::_BindStreamState(CTransportControlsManager *this)
{
  int Capabilities; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  Capabilities = CTransportControlsManager::_GetCapabilities(this, (enum MediaPlaybackCapabilities *)&v4);
  if ( Capabilities < 0 || (Capabilities = CTransportControlsManager::_BindStreamState((int)this, v4), Capabilities < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        31,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Capabilities);
    }
  }
  return Capabilities;
}
