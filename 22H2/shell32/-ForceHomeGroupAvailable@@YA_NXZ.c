/*
 * XREFs of ?ForceHomeGroupAvailable@@YA_NXZ @ 0x1800C1584
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800C1404 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180388670 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

bool ForceHomeGroupAvailable(void)
{
  int v0; // eax

  v0 = dword_1807017CC;
  if ( !dword_1807017CC )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"ForceHomeGroupOn",
           0);
    dword_1807017CC = v0;
  }
  return v0 == 1;
}
