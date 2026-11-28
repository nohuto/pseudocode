/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180003E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033ED70, 0, 0);
  dword_18033ED98 = 0;
  InitializeCriticalSectionEx(&stru_18033EDA0, 0, 0);
  qword_18033EDC8 = 0LL;
  qword_18033EDD8 = 0LL;
  qword_18033EDF0 = 0LL;
  qword_18033ED60 = (__int64)&qword_18033ED58;
  qword_18033ED58 = (__int64)&qword_18033ED58;
  off_18033ED40 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033EDE8 = (__int64)L"Software\\Microsoft\\ColorFiltering";
  byte_18033EDD0 = 0;
  dword_18033EDE0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__);
}
