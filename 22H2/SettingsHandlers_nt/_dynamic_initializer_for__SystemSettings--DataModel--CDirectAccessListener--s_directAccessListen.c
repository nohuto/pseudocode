/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180005A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  InitializeCriticalSectionEx(&stru_18033DA20, 0, 0);
  dword_18033DA48 = 0;
  InitializeCriticalSectionEx(&stru_18033DA50, 0, 0);
  qword_18033DA78 = 0LL;
  byte_18033DA80 = 0;
  qword_18033DA10 = (__int64)&qword_18033DA08;
  qword_18033DA08 = (__int64)&qword_18033DA08;
  qword_18033DA88 = 0LL;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  dword_18033DA90 = -2147418113;
  byte_18033DA98 = 0;
  *(_OWORD *)&xmmword_18033DAA0 = 0LL;
  qword_18033DAB0 = 0LL;
  dword_18033DAB8 = 0;
  byte_18033DABC = 0;
  dword_18033DAC0 = 0;
  word_18033DAC4 = 0;
  qword_18033DAC8 = 0LL;
  xmmword_18033DAD0 = 0LL;
  xmmword_18033DAE0 = 0LL;
  dword_18033DAF0 = 0;
  pv = 0LL;
  xmmword_18033DB00 = 0LL;
  xmmword_18033DB10 = 0LL;
  qword_18033DB20 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__);
}
