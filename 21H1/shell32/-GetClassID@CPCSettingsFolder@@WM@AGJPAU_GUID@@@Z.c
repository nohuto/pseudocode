/*
 * XREFs of ?GetClassID@CPCSettingsFolder@@WM@AGJPAU_GUID@@@Z @ 0x699AABB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsFolder::GetClassID(int a1, struct _GUID *a2)
{
  return CPCSettingsFolder::GetClassID((CPCSettingsFolder *)(a1 - 12), a2);
}
