/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180003E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_18033CD70, 0, 0);
  dword_18033CD98 = 0;
  InitializeCriticalSectionEx(&stru_18033CDA0, 0, 0);
  qword_18033CDC8 = 0LL;
  qword_18033CDD8 = 0LL;
  qword_18033CDF0 = 0LL;
  qword_18033CD60 = (__int64)&qword_18033CD58;
  qword_18033CD58 = (__int64)&qword_18033CD58;
  off_18033CD40 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_18033CDE8 = (__int64)L"Software\\Microsoft\\ColorFiltering";
  byte_18033CDD0 = 0;
  dword_18033CDE0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__);
}
