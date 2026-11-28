/*
 * XREFs of ?GetClassID@CPCSettingsFolder@@W7AGJPAU_GUID@@@Z @ 0x699AABA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsFolder::GetClassID(int a1, struct _GUID *a2)
{
  return CPCSettingsFolder::GetClassID((CPCSettingsFolder *)(a1 - 8), a2);
}
