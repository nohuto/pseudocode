/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x180004190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__()
{
  InitializeCriticalSectionEx(&stru_18033CFC0, 0, 0);
  dword_18033CFE8 = 0;
  InitializeCriticalSectionEx(&stru_18033CFF0, 0, 0);
  qword_18033D018 = 0LL;
  qword_18033D028 = 0LL;
  dword_18033D058 = 0;
  word_18033D05C = 0;
  qword_18033D0B0 = 0LL;
  qword_18033CFB0 = (__int64)&qword_18033CFA8;
  qword_18033CFA8 = (__int64)&qword_18033CFA8;
  qword_18033D050 = 0LL;
  qword_18033D048 = (__int64)&qword_18033D040;
  qword_18033D040 = (__int64)&qword_18033D040;
  off_18033CF90 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_18033D038 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_18033D020 = 0;
  LODWORD(dword_18033D030) = -2147418113;
  xmmword_18033D060 = 0LL;
  xmmword_18033D070 = 0LL;
  xmmword_18033D080 = 0LL;
  xmmword_18033D090 = 0LL;
  xmmword_18033D0A0 = 0LL;
  InitializeSRWLock(&stru_18033D0B8);
  dword_18033CF98 = 2;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__);
}
