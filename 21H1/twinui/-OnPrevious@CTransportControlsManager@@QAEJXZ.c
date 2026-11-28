/*
 * XREFs of ?OnPrevious@CTransportControlsManager@@QAEJXZ @ 0x103C8D54
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z @ 0x103C454A (-OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z @ 0x103C8142 (-HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42 (-SetVisible@CTransportControlsElement@@QAEX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF (-_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB (-_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z.c)
 */

int __thiscall CTransportControlsManager::OnPrevious(CTransportControlsElement **this)
{
  int Capabilities; // esi
  int v4; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  Capabilities = CTransportControlsManager::_GetCapabilities(
                   (CTransportControlsManager *)this,
                   (enum MediaPlaybackCapabilities *)&v4);
  if ( Capabilities < 0 )
    goto LABEL_5;
  if ( (v4 & 0x80u) != 0 )
    Capabilities = CTransportControlsManager::_SendAppCommand(this, 7);
  if ( Capabilities < 0 )
  {
LABEL_5:
    CTransportControlsElement::SetVisible(this[1], 0);
    if ( Capabilities < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        19,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Capabilities);
    }
  }
  return Capabilities;
}
