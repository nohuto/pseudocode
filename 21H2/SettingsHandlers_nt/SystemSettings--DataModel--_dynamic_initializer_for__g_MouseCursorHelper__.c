/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800042C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__()
{
  InitializeCriticalSectionEx(&stru_18033F0F0, 0, 0);
  dword_18033F118 = 0;
  InitializeCriticalSectionEx(&stru_18033F120, 0, 0);
  qword_18033F148 = 0LL;
  qword_18033F158 = 0LL;
  qword_18033F168 = 0LL;
  *(_DWORD *)&Data = 0;
  qword_18033F178 = 0LL;
  qword_18033F0E0 = (__int64)&qword_18033F0D8;
  qword_18033F0D8 = (__int64)&qword_18033F0D8;
  off_18033F0C0 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  byte_18033F150 = 0;
  dword_18033F160 = -2147418113;
  dword_18033F170 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
