/*
 * XREFs of ?Release@CMenuDeskBar@@WFI@AGKXZ @ 0x699B4D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuDeskBar::Release(int a1)
{
  return CTrackPopupBar::Release((CTrackPopupBar *)(a1 - 88));
}
