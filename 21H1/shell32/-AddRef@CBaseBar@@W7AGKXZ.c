/*
 * XREFs of ?AddRef@CBaseBar@@W7AGKXZ @ 0x699ADDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::AddRef(int a1)
{
  return CTrackPopupBar::AddRef((CTrackPopupBar *)(a1 - 8));
}
