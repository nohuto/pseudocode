/*
 * XREFs of ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z @ 0x103C1180 (-OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QAEJK@Z @ 0x103C484E (-SetAlbumArtBackground@CTransportControlsElement@@QAEJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z @ 0x103C4874 (-SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z.c)
 *     ?SetArtistName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4984 (-SetArtistName@CTransportControlsElement@@QAEJPBG@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34 (-_BindAlbumArt@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AAEJXZ @ 0x103C9D68 (-_BindNameAndArtist@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AAEJXZ @ 0x103CA112 (-_BindStreamState@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA16D (-_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AAEJXZ @ 0x103CA2BC (-_BindSwitcher@CTransportControlsManager@@AAEJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AAEJ_N@Z @ 0x103CAC85 (-_RefreshAll@CTransportControlsManager@@AAEJ_N@Z.c)
 */

void __thiscall CTransportControlsManager::OnMessage(
        DirectUI::Element ***this,
        unsigned int a2,
        unsigned int a3,
        struct IStream *pv)
{
  CTransportControlsManager *v4; // esi

  v4 = (CTransportControlsManager *)this;
  switch ( a2 )
  {
    case 0x405u:
    case 0x419u:
      CTransportControlsManager::_BindStreamState((CTransportControlsManager *)this);
      return;
    case 0x406u:
      goto LABEL_2;
    case 0x407u:
      CTransportControlsElement::SetAlbumArtImage(this[1], pv);
      if ( pv )
        goto LABEL_14;
      return;
    case 0x408u:
      CTransportControlsElement::SetArtistName(this[1], (unsigned __int16 *)pv);
      if ( pv )
        CoTaskMemFree(pv);
      return;
    case 0x409u:
      CTransportControlsElement::SetAlbumArtBackground(this[1], (unsigned int)pv);
      return;
    case 0x414u:
    case 0x416u:
      CTransportControlsManager::_BindSwitcher((CTransportControlsManager *)this);
      return;
    case 0x415u:
    case 0x417u:
      CTransportControlsManager::_RefreshAll((CTransportControlsManager *)this, (bool)this);
      return;
    case 0x418u:
      CTransportControlsManager::_BindSubscriptions(pv);
      return;
    case 0x41Au:
      CTransportControlsManager::_BindNameAndArtist((CTransportControlsManager *)this);
      this = (DirectUI::Element ***)v4;
LABEL_2:
      CTransportControlsManager::_BindAlbumArt((CTransportControlsManager *)this);
      return;
    case 0x41Eu:
      if ( pv )
LABEL_14:
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))pv->Release)(pv->Release, pv);
      break;
    default:
      return;
  }
}
