/*
 * XREFs of ?GetWindow@CTrackPopupBar@@WEE@AGJPAPAUHWND__@@@Z @ 0x699B4BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackPopupBar::GetWindow(int a1, int a2)
{
  return CEnumAny<IEnumMCString,tagMCSTRING>::Clone(a1 - 68, a2);
}
