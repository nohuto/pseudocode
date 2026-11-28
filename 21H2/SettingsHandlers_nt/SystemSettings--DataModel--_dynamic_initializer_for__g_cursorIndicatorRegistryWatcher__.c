/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x180003FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033EE30, 0, 0);
  dword_18033EE58 = 0;
  InitializeCriticalSectionEx(&stru_18033EE60, 0, 0);
  qword_18033EE88 = 0LL;
  qword_18033EE98 = 0LL;
  qword_18033EEB0 = 0LL;
  qword_18033EE20 = (__int64)&qword_18033EE18;
  qword_18033EE18 = (__int64)&qword_18033EE18;
  off_18033EE00 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033EEA8 = (__int64)L"Software\\Microsoft\\Accessibility\\CursorIndicator";
  byte_18033EE90 = 0;
  dword_18033EEA0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__);
}
