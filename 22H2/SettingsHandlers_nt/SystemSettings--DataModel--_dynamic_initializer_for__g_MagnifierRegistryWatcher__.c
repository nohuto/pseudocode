/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x1800046E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033D520, 0, 0);
  dword_18033D548 = 0;
  InitializeCriticalSectionEx(&stru_18033D550, 0, 0);
  qword_18033D578 = 0LL;
  qword_18033D588 = 0LL;
  qword_18033D5A0 = 0LL;
  qword_18033D510 = (__int64)&qword_18033D508;
  qword_18033D508 = (__int64)&qword_18033D508;
  off_18033D4F0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033D598 = (__int64)L"Software\\Microsoft\\ScreenMagnifier";
  byte_18033D580 = 0;
  dword_18033D590 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__);
}
