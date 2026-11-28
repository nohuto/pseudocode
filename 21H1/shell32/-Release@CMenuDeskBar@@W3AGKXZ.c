/*
 * XREFs of ?Release@CMenuDeskBar@@W3AGKXZ @ 0x699B4C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuDeskBar::Release(int a1)
{
  return CTrackPopupBar::Release((CTrackPopupBar *)(a1 - 4));
}
