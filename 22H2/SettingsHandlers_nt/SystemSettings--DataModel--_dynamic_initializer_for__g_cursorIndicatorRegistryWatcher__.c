/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x180003FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033CE30, 0, 0);
  dword_18033CE58 = 0;
  InitializeCriticalSectionEx(&stru_18033CE60, 0, 0);
  qword_18033CE88 = 0LL;
  qword_18033CE98 = 0LL;
  qword_18033CEB0 = 0LL;
  qword_18033CE20 = (__int64)&qword_18033CE18;
  qword_18033CE18 = (__int64)&qword_18033CE18;
  off_18033CE00 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033CEA8 = (__int64)L"Software\\Microsoft\\Accessibility\\CursorIndicator";
  byte_18033CE90 = 0;
  dword_18033CEA0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__);
}
