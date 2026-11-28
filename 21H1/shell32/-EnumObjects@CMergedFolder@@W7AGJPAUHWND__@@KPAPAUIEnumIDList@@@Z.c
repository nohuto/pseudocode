/*
 * XREFs of ?EnumObjects@CMergedFolder@@W7AGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x699AE0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::EnumObjects(int a1, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  return CMergedFolder::EnumObjects((CMergedFolder *)(a1 - 8), a2, a3, a4);
}
