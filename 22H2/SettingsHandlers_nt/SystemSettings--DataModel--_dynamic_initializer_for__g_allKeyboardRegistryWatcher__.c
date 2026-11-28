/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x180004510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033D460, 0, 0);
  dword_18033D488 = 0;
  InitializeCriticalSectionEx(&stru_18033D490, 0, 0);
  qword_18033D4B8 = 0LL;
  qword_18033D4C8 = 0LL;
  qword_18033D4E0 = 0LL;
  qword_18033D450 = (__int64)&qword_18033D448;
  qword_18033D448 = (__int64)&qword_18033D448;
  off_18033D430 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033D4D8 = (__int64)L"Control Panel\\Accessibility";
  byte_18033D4C0 = 0;
  dword_18033D4D0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__);
}
