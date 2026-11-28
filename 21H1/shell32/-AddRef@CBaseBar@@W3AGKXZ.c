/*
 * XREFs of ?AddRef@CBaseBar@@W3AGKXZ @ 0x699ADDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::AddRef(int a1)
{
  return CTrackPopupBar::AddRef((CTrackPopupBar *)(a1 - 4));
}
