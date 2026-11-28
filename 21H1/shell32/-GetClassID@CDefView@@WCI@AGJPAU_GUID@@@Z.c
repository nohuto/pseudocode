/*
 * XREFs of ?GetClassID@CDefView@@WCI@AGJPAU_GUID@@@Z @ 0x699A93B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::GetClassID(int a1, int a2)
{
  return CEnumAny<IEnumMCString,tagMCSTRING>::Clone(a1 - 40, a2);
}
