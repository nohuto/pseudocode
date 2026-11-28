/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x180005640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__()
{
  InitializeCriticalSectionEx(&stru_18033F800, 0, 0);
  dword_18033F828 = 0;
  InitializeCriticalSectionEx(&stru_18033F830, 0, 0);
  qword_18033F858 = 0LL;
  qword_18033F868 = 0LL;
  qword_18033F880 = 0LL;
  qword_18033F7F0 = (__int64)&qword_18033F7E8;
  qword_18033F7E8 = (__int64)&qword_18033F7E8;
  off_18033F7D0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033F878 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  byte_18033F860 = 0;
  dword_18033F870 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__);
}
