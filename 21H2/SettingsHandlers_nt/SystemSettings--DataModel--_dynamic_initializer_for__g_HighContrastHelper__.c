/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x180004190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__()
{
  InitializeCriticalSectionEx(&stru_18033EFC0, 0, 0);
  dword_18033EFE8 = 0;
  InitializeCriticalSectionEx(&stru_18033EFF0, 0, 0);
  qword_18033F018 = 0LL;
  qword_18033F028 = 0LL;
  dword_18033F058 = 0;
  word_18033F05C = 0;
  qword_18033F0B0 = 0LL;
  qword_18033EFB0 = (__int64)&qword_18033EFA8;
  qword_18033EFA8 = (__int64)&qword_18033EFA8;
  qword_18033F050 = 0LL;
  qword_18033F048 = (__int64)&qword_18033F040;
  qword_18033F040 = (__int64)&qword_18033F040;
  off_18033EF90 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_18033F038 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_18033F020 = 0;
  LODWORD(dword_18033F030) = -2147418113;
  xmmword_18033F060 = 0LL;
  xmmword_18033F070 = 0LL;
  xmmword_18033F080 = 0LL;
  xmmword_18033F090 = 0LL;
  xmmword_18033F0A0 = 0LL;
  InitializeSRWLock(&stru_18033F0B8);
  dword_18033EF98 = 2;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__);
}
