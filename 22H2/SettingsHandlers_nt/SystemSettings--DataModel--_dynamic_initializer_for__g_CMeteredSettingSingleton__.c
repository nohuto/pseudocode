/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180007680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033FD40, 0, 0);
  dword_18033FD68 = 0;
  InitializeCriticalSectionEx(&stru_18033FD70, 0, 0);
  qword_18033FD98 = 0LL;
  qword_18033FDA8 = 0LL;
  qword_18033FDB8 = 0LL;
  dword_18033FDC0 = 0;
  qword_18033FD30 = (__int64)&qword_18033FD28;
  qword_18033FD28 = (__int64)&qword_18033FD28;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  byte_18033FDA0 = 0;
  dword_18033FDB0 = -2147418113;
  byte_18033FDC4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__);
}
