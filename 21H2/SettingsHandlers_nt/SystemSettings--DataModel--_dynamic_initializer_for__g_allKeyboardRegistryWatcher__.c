/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x180004510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033F460, 0, 0);
  dword_18033F488 = 0;
  InitializeCriticalSectionEx(&stru_18033F490, 0, 0);
  qword_18033F4B8 = 0LL;
  qword_18033F4C8 = 0LL;
  qword_18033F4E0 = 0LL;
  qword_18033F450 = (__int64)&qword_18033F448;
  qword_18033F448 = (__int64)&qword_18033F448;
  off_18033F430 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033F4D8 = (__int64)L"Control Panel\\Accessibility";
  byte_18033F4C0 = 0;
  dword_18033F4D0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__);
}
