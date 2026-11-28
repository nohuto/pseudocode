/*
 * XREFs of ?_BindSubscriptions@CTransportControlsManager@@AAEJXZ @ 0x103CA260
 * Callers:
 *     ?_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z @ 0x103CABE7 (-_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA16D (-_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF (-_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z.c)
 */

int __thiscall CTransportControlsManager::_BindSubscriptions(CTransportControlsManager *this)
{
  int Capabilities; // esi
  int v4; // [esp+Ch] [ebp-4h] BYREF

  Capabilities = CTransportControlsManager::_GetCapabilities(this, (enum MediaPlaybackCapabilities *)&v4);
  if ( Capabilities < 0
    || (Capabilities = CTransportControlsManager::_BindSubscriptions((CTransportControlsElement **)this, v4),
        Capabilities < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        33,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Capabilities);
    }
  }
  return Capabilities;
}
