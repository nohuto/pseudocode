/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180005560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033D740, 0, 0);
  dword_18033D768 = 0;
  InitializeCriticalSectionEx(&stru_18033D770, 0, 0);
  qword_18033D798 = 0LL;
  qword_18033D7A8 = 0LL;
  qword_18033D7C0 = 0LL;
  qword_18033D730 = (__int64)&qword_18033D728;
  qword_18033D728 = (__int64)&qword_18033D728;
  off_18033D710 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033D7B8 = (__int64)L"Software\\Microsoft\\Narrator";
  byte_18033D7A0 = 0;
  dword_18033D7B0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__);
}
