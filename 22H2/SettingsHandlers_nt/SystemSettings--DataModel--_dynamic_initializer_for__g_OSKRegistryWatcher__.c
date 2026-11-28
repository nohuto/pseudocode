/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180004420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033D3A0, 0, 0);
  dword_18033D3C8 = 0;
  InitializeCriticalSectionEx(&stru_18033D3D0, 0, 0);
  qword_18033D3F8 = 0LL;
  qword_18033D408 = 0LL;
  qword_18033D420 = 0LL;
  qword_18033D390 = (__int64)&qword_18033D388;
  qword_18033D388 = (__int64)&qword_18033D388;
  off_18033D370 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033D418 = (__int64)L"Software\\Microsoft\\Osk";
  byte_18033D400 = 0;
  dword_18033D410 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__);
}
