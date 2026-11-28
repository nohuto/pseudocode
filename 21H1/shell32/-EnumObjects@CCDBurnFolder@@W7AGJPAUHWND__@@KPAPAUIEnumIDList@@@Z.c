/*
 * XREFs of ?EnumObjects@CCDBurnFolder@@W7AGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x699AE0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCDBurnFolder::EnumObjects(int a1, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  return CCDBurnFolder::EnumObjects((CCDBurnFolder *)(a1 - 8), a2, a3, a4);
}
