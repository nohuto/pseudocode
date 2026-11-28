/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1803F43E8
 * Callers:
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x1803F4460 (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1803ECEBC (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamState(__int64 a1, char a2)
{
  bool v2; // r8
  int v3; // ebx

  v2 = !*(_BYTE *)(a1 + 168) && (a2 & 3) != 0;
  v3 = CTransportControlsElement::SetPlayPauseButtonState(*(CTransportControlsElement **)(a1 + 8), a2 & 1, v2);
  if ( v3 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, v3);
  }
  return (unsigned int)v3;
}
