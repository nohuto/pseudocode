/*
 * XREFs of ?HandleMediaAppCommand@CTransportControlsManager@@QAEJK@Z @ 0x103C8142
 * Callers:
 *     ?OnMediaAppCommand@CTransportControlsElement@@QAEJK@Z @ 0x103C4745 (-OnMediaAppCommand@CTransportControlsElement@@QAEJK@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?OnNext@CTransportControlsManager@@QAEJXZ @ 0x103C88B6 (-OnNext@CTransportControlsManager@@QAEJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B22 (-OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B96 (-OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QAEJXZ @ 0x103C8D54 (-OnPrevious@CTransportControlsManager@@QAEJXZ.c)
 *     ?_GetMediaPlayBackCommands@CTransportControlsManager@@AAEJKPAW4MediaPlaybackCommands@@@Z @ 0x103CA75E (-_GetMediaPlayBackCommands@CTransportControlsManager@@AAEJKPAW4MediaPlaybackCommands@@@Z.c)
 */

int __thiscall CTransportControlsManager::HandleMediaAppCommand(CTransportControlsManager *this, unsigned int a2)
{
  PVOID *v3; // esi
  int MediaPlayBackCommands; // edi
  int v5; // eax
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      46,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 == 11 )
  {
    v5 = CTransportControlsManager::OnNext(this);
  }
  else if ( a2 == 12 )
  {
    v5 = CTransportControlsManager::OnPrevious(this);
  }
  else if ( a2 == 14 || a2 > 0x2D && a2 <= 0x2F )
  {
    MediaPlayBackCommands = CTransportControlsManager::_GetMediaPlayBackCommands(
                              this,
                              a2,
                              (enum MediaPlaybackCommands *)&v7);
    if ( MediaPlayBackCommands < 0 )
      goto LABEL_18;
    v5 = CTransportControlsManager::OnPlayPause(this, v7);
  }
  else
  {
    MediaPlayBackCommands = CTransportControlsManager::_GetMediaPlayBackCommands(
                              this,
                              a2,
                              (enum MediaPlaybackCommands *)&v7);
    if ( MediaPlayBackCommands < 0 )
      goto LABEL_18;
    v5 = CTransportControlsManager::OnOtherMediaCommand(this, v7);
  }
  MediaPlayBackCommands = v5;
  if ( v5 >= 0 )
    return MediaPlayBackCommands;
  v3 = (PVOID *)WPP_GLOBAL_Control;
LABEL_18:
  if ( v3 != &WPP_GLOBAL_Control && ((_BYTE)v3[7] & 1) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    WPP_SF_d(47, (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, (int)v3[4], (int)v3[5], MediaPlayBackCommands);
  return MediaPlayBackCommands;
}
