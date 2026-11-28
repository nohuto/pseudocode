/*
 * XREFs of ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803F2740
 * Callers:
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1803F1AE8 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     WPP_SF_dd @ 0x180205410 (WPP_SF_dd_ea_180205410.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803F48B0 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1803F568C (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnOtherMediaCommand(CTransportControlsManager *a1, unsigned int a2)
{
  int Capabilities; // ebx
  int v5; // r8d
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  Capabilities = CTransportControlsManager::_GetCapabilities(a1, (enum MediaPlaybackCapabilities *)&v8);
  if ( Capabilities < 0 )
    goto LABEL_8;
  v5 = v8;
  if ( _bittest(&v5, a2) || a2 == 10 )
    Capabilities = CTransportControlsManager::_SendAppCommand(a1, a2);
  if ( Capabilities < 0 )
  {
LABEL_8:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = Capabilities;
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, &WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, a2, v7);
    }
  }
  return (unsigned int)Capabilities;
}
