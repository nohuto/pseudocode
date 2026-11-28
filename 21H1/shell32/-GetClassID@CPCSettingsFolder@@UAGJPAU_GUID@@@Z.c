/*
 * XREFs of ?GetClassID@CPCSettingsFolder@@UAGJPAU_GUID@@@Z @ 0x69970780
 * Callers:
 *     ?GetClassID@CPCSettingsFolder@@W7AGJPAU_GUID@@@Z @ 0x699AABA0 (-GetClassID@CPCSettingsFolder@@W7AGJPAU_GUID@@@Z.c)
 *     ?GetClassID@CPCSettingsFolder@@WM@AGJPAU_GUID@@@Z @ 0x699AABB0 (-GetClassID@CPCSettingsFolder@@WM@AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsFolder::GetClassID(CPCSettingsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_PCSettings;
  return result;
}
