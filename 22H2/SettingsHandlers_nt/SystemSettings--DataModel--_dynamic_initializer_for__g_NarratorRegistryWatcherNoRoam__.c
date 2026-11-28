/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x180005640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__()
{
  InitializeCriticalSectionEx(&stru_18033D800, 0, 0);
  dword_18033D828 = 0;
  InitializeCriticalSectionEx(&stru_18033D830, 0, 0);
  qword_18033D858 = 0LL;
  qword_18033D868 = 0LL;
  qword_18033D880 = 0LL;
  qword_18033D7F0 = (__int64)&qword_18033D7E8;
  qword_18033D7E8 = (__int64)&qword_18033D7E8;
  off_18033D7D0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033D878 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  byte_18033D860 = 0;
  dword_18033D870 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__);
}
