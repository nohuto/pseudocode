/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA0AA
 * Callers:
 *     ?_BindStreamState@CTransportControlsManager@@AAEJXZ @ 0x103CA112 (-_BindStreamState@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z @ 0x103C4A9E (-SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z.c)
 */

int __thiscall CTransportControlsManager::_BindStreamState(int this, char a2)
{
  int v2; // eax
  int v3; // esi
  bool v5; // [esp+0h] [ebp-4h]

  if ( *(_BYTE *)(this + 92) || (v5 = 1, (a2 & 3) == 0) )
    v5 = 0;
  v2 = CTransportControlsElement::SetPlayPauseButtonState(*(CTransportControlsElement **)(this + 4), a2 & 1, v5);
  v3 = v2;
  if ( v2 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      32,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v2);
  }
  return v3;
}
