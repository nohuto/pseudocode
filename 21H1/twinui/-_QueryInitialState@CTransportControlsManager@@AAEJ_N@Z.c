/*
 * XREFs of ?_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z @ 0x103CABE7
 * Callers:
 *     ?_RefreshAll@CTransportControlsManager@@AAEJ_N@Z @ 0x103CAC85 (-_RefreshAll@CTransportControlsManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34 (-_BindAlbumArt@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AAEJXZ @ 0x103C9D68 (-_BindNameAndArtist@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AAEJXZ @ 0x103CA112 (-_BindStreamState@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AAEJXZ @ 0x103CA260 (-_BindSubscriptions@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AAEJXZ @ 0x103CA2BC (-_BindSwitcher@CTransportControlsManager@@AAEJXZ.c)
 */

int __thiscall CTransportControlsManager::_QueryInitialState(CTransportControlsManager *this, bool a2)
{
  int v3; // edi
  int v4; // ebx
  char *v5; // esi

  v3 = CTransportControlsManager::_BindSubscriptions(this);
  if ( v3 < 0 || (v3 = CTransportControlsManager::_BindStreamState(this), v3 < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        12,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v3);
    }
  }
  else
  {
    CTransportControlsManager::_BindSwitcher(this);
    if ( a2 )
    {
      CTransportControlsManager::_BindNameAndArtist(this);
      CTransportControlsManager::_BindAlbumArt(this);
      v4 = *((_DWORD *)this + 4);
      if ( v4 )
      {
        v5 = (char *)this + 96;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v5);
        *((_DWORD *)v5 + 1) = -1;
        *((_DWORD *)v5 + 2) = -1;
        (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4, v5);
      }
    }
  }
  return v3;
}
