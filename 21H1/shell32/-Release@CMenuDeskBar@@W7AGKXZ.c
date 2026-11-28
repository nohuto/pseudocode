/*
 * XREFs of ?Release@CMenuDeskBar@@W7AGKXZ @ 0x699B4CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuDeskBar::Release(int a1)
{
  return CTrackPopupBar::Release((CTrackPopupBar *)(a1 - 8));
}
