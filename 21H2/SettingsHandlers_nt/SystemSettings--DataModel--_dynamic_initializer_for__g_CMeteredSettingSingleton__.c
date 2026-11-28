/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180007680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180341D40, 0, 0);
  dword_180341D68 = 0;
  InitializeCriticalSectionEx(&stru_180341D70, 0, 0);
  qword_180341D98 = 0LL;
  qword_180341DA8 = 0LL;
  qword_180341DB8 = 0LL;
  dword_180341DC0 = 0;
  qword_180341D30 = (__int64)&qword_180341D28;
  qword_180341D28 = (__int64)&qword_180341D28;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  byte_180341DA0 = 0;
  dword_180341DB0 = -2147418113;
  byte_180341DC4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__);
}
