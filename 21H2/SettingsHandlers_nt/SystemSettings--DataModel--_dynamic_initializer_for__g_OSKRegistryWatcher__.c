/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180004420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033F3A0, 0, 0);
  dword_18033F3C8 = 0;
  InitializeCriticalSectionEx(&stru_18033F3D0, 0, 0);
  qword_18033F3F8 = 0LL;
  qword_18033F408 = 0LL;
  qword_18033F420 = 0LL;
  qword_18033F390 = (__int64)&qword_18033F388;
  qword_18033F388 = (__int64)&qword_18033F388;
  off_18033F370 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033F418 = (__int64)L"Software\\Microsoft\\Osk";
  byte_18033F400 = 0;
  dword_18033F410 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__);
}
