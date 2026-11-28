/*
 * XREFs of ?Release@CMenuDeskBar@@WEM@AGKXZ @ 0x699B4CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuDeskBar::Release(int a1)
{
  return CTrackPopupBar::Release((CTrackPopupBar *)(a1 - 76));
}
