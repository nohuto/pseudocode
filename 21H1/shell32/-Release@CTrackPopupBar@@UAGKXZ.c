/*
 * XREFs of ?Release@CTrackPopupBar@@UAGKXZ @ 0x69CD1A70
 * Callers:
 *     ?Release@CMenuDeskBar@@W3AGKXZ @ 0x699B4C90 (-Release@CMenuDeskBar@@W3AGKXZ.c)
 *     ?Release@CMenuDeskBar@@W7AGKXZ @ 0x699B4CA0 (-Release@CMenuDeskBar@@W7AGKXZ.c)
 *     ?Release@CTrackPopupBar@@WBA@AGKXZ @ 0x699B4CB0 (-Release@CTrackPopupBar@@WBA@AGKXZ.c)
 *     ?Release@CTrackPopupBar@@WBE@AGKXZ @ 0x699B4CC0 (-Release@CTrackPopupBar@@WBE@AGKXZ.c)
 *     ?Release@CMenuDeskBar@@WEM@AGKXZ @ 0x699B4CD0 (-Release@CMenuDeskBar@@WEM@AGKXZ.c)
 *     ?Release@CTrackPopupBar@@WFA@AGKXZ @ 0x699B4CE0 (-Release@CTrackPopupBar@@WFA@AGKXZ.c)
 *     ?Release@CTrackPopupBar@@WFE@AGKXZ @ 0x699B4CF0 (-Release@CTrackPopupBar@@WFE@AGKXZ.c)
 *     ?Release@CMenuDeskBar@@WFI@AGKXZ @ 0x699B4D00 (-Release@CMenuDeskBar@@WFI@AGKXZ.c)
 *     ?Release@CTrackPopupBar@@WM@AGKXZ @ 0x699B4D10 (-Release@CTrackPopupBar@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CTrackPopupBar::Release(CTrackPopupBar *this)
{
  return CBaseBar::Release(this);
}
