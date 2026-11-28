/*
 * XREFs of ?GetClassID@CCDBurn@@WM@AGJPAU_GUID@@@Z @ 0x699A8B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCDBurn::GetClassID(int a1, struct _GUID *a2)
{
  return CCDBurn::GetClassID((CCDBurn *)(a1 - 12), a2);
}
