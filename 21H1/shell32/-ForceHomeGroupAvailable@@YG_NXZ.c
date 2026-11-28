/*
 * XREFs of ?ForceHomeGroupAvailable@@YG_NXZ @ 0x69960FB4
 * Callers:
 *     ?IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z @ 0x69960EC4 (-IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B68A70 (-EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

bool __stdcall ForceHomeGroupAvailable()
{
  int v0; // eax

  v0 = dword_69D44748;
  if ( !dword_69D44748 )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"ForceHomeGroupOn",
           0);
    dword_69D44748 = v0;
  }
  return v0 == 1;
}
