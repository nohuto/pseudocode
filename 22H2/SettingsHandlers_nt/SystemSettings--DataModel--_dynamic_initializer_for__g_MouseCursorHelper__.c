/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800042C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__()
{
  InitializeCriticalSectionEx(&stru_18033D0F0, 0, 0);
  dword_18033D118 = 0;
  InitializeCriticalSectionEx(&stru_18033D120, 0, 0);
  qword_18033D148 = 0LL;
  qword_18033D158 = 0LL;
  qword_18033D168 = 0LL;
  *(_DWORD *)&Data = 0;
  qword_18033D178 = 0LL;
  qword_18033D0E0 = (__int64)&qword_18033D0D8;
  qword_18033D0D8 = (__int64)&qword_18033D0D8;
  off_18033D0C0 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  byte_18033D150 = 0;
  dword_18033D160 = -2147418113;
  dword_18033D170 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
