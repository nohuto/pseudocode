/*
 * XREFs of ?SetAlbumArtBackground@CTransportControlsElement@@QAEJK@Z @ 0x103C484E
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34 (-_BindAlbumArt@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 */

int __thiscall CTransportControlsElement::SetAlbumArtBackground(DirectUI::Element **this, unsigned int a2)
{
  if ( IsHighContrast() )
    return 0;
  else
    return DirectUI::Element::SetBackgroundColor(this[4], a2);
}
