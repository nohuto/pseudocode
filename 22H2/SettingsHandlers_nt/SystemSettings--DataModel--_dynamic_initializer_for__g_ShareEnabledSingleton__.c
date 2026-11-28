/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x1800060F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033DEF0, 0, 0);
  dword_18033DF18 = 0;
  InitializeCriticalSectionEx(&stru_18033DF20, 0, 0);
  qword_18033DF48 = 0LL;
  qword_18033DF58 = 0LL;
  qword_18033DEE0 = (__int64)&qword_18033DED8;
  qword_18033DED8 = (__int64)&qword_18033DED8;
  SystemSettings::DataModel::g_ShareEnabledSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18033DF50 = 0;
  dword_18033DF60 = -2147418113;
  byte_18033DF68 = 0;
  dword_18033DF6C = 5;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ShareEnabledSingleton__);
}
