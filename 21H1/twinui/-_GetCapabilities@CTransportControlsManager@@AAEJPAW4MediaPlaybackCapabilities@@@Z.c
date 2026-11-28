/*
 * XREFs of ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QAEJXZ @ 0x103C88B6 (-OnNext@CTransportControlsManager@@QAEJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B22 (-OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B96 (-OnPlayPause@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QAEJXZ @ 0x103C8D54 (-OnPrevious@CTransportControlsManager@@QAEJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AAEJXZ @ 0x103C9BBA (-_BindAppDetails@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AAEJXZ @ 0x103CA112 (-_BindStreamState@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AAEJXZ @ 0x103CA260 (-_BindSubscriptions@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_GetCapabilitiesFromDataSource@CTransportControlsManager@@AAEJPAUIMediaPlaybackDataSource@@PAW4MediaPlaybackCapabilities@@@Z @ 0x103CA597 (-_GetCapabilitiesFromDataSource@CTransportControlsManager@@AAEJPAUIMediaPlaybackDataSource@@PAW4.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AAEJPAPAUIMediaPlaybackDataSource@@PA_N@Z @ 0x103CA664 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AAEJPAPAUIMediaPlaybackDataSource@@PA_N.c)
 */

int __thiscall CTransportControlsManager::_GetCapabilities(
        struct IMediaPlaybackDataSource **this,
        enum MediaPlaybackCapabilities *a2)
{
  int CapabilitiesFromDataSource; // esi
  CTransportControlsManager *v4; // ecx
  bool v6; // [esp+Bh] [ebp-5h] BYREF
  struct IMediaPlaybackDataSource *v7; // [esp+Ch] [ebp-4h] BYREF

  if ( this[5] )
  {
    CapabilitiesFromDataSource = CTransportControlsManager::_GetCapabilitiesFromDataSource(
                                   (CTransportControlsManager *)this,
                                   this[5],
                                   a2);
  }
  else
  {
    v7 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
    CapabilitiesFromDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                                   (CTransportControlsManager *)this,
                                   &v7,
                                   &v6);
    if ( CapabilitiesFromDataSource >= 0 )
      CapabilitiesFromDataSource = CTransportControlsManager::_GetCapabilitiesFromDataSource(v4, v7, a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  }
  if ( CapabilitiesFromDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      13,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      CapabilitiesFromDataSource);
  }
  return CapabilitiesFromDataSource;
}
