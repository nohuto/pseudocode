/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x1800046E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033F520, 0, 0);
  dword_18033F548 = 0;
  InitializeCriticalSectionEx(&stru_18033F550, 0, 0);
  qword_18033F578 = 0LL;
  qword_18033F588 = 0LL;
  qword_18033F5A0 = 0LL;
  qword_18033F510 = (__int64)&qword_18033F508;
  qword_18033F508 = (__int64)&qword_18033F508;
  off_18033F4F0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033F598 = (__int64)L"Software\\Microsoft\\ScreenMagnifier";
  byte_18033F580 = 0;
  dword_18033F590 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__);
}
