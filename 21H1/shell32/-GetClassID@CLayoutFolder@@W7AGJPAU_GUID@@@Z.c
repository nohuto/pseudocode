/*
 * XREFs of ?GetClassID@CLayoutFolder@@W7AGJPAU_GUID@@@Z @ 0x699ACF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLayoutFolder::GetClassID(int a1, struct _GUID *a2)
{
  return CLayoutFolder::GetClassID((CLayoutFolder *)(a1 - 8), a2);
}
