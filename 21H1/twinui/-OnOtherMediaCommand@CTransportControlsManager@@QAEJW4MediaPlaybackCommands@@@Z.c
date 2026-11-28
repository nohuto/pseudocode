/*
 * XREFs of ?OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B22
 * Callers:
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z @ 0x103C8142 (-HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z.c)
 * Callees:
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF (-_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB (-_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z.c)
 */

int __thiscall CTransportControlsManager::OnOtherMediaCommand(CTransportControlsManager *this, int a2)
{
  int Capabilities; // esi
  int v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  Capabilities = CTransportControlsManager::_GetCapabilities(this, (enum MediaPlaybackCapabilities *)&v5);
  if ( Capabilities < 0 )
    goto LABEL_8;
  if ( ((1 << a2) & v5) != 0 || a2 == 10 )
    Capabilities = CTransportControlsManager::_SendAppCommand(this, a2);
  if ( Capabilities < 0 )
  {
LABEL_8:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_ll(
        0x15u,
        &WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        a2,
        Capabilities);
    }
  }
  return Capabilities;
}
