/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180004380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__()
{
  InitializeCriticalSectionEx(&stru_18033F2F0, 0, 0);
  dword_18033F318 = 0;
  InitializeCriticalSectionEx(&stru_18033F320, 0, 0);
  qword_18033F348 = 0LL;
  qword_18033F358 = 0LL;
  qword_18033F2E0 = (__int64)&qword_18033F2D8;
  qword_18033F2D8 = (__int64)&qword_18033F2D8;
  off_18033F2C0 = &SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  byte_18033F350 = 0;
  dword_18033F360 = -2147418113;
  byte_18033F368 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
