/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180004380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__()
{
  InitializeCriticalSectionEx(&stru_18033D2F0, 0, 0);
  dword_18033D318 = 0;
  InitializeCriticalSectionEx(&stru_18033D320, 0, 0);
  qword_18033D348 = 0LL;
  qword_18033D358 = 0LL;
  qword_18033D2E0 = (__int64)&qword_18033D2D8;
  qword_18033D2D8 = (__int64)&qword_18033D2D8;
  off_18033D2C0 = &SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  byte_18033D350 = 0;
  dword_18033D360 = -2147418113;
  byte_18033D368 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
