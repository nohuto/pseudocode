/*
 * XREFs of ?GetPinnableInfo@CPinnedList@@W3AGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z @ 0x699AD490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::GetPinnableInfo(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  return CPinnedList::GetPinnableInfo(a1 - 4, a2, a3, a4, a5, a6, a7);
}
