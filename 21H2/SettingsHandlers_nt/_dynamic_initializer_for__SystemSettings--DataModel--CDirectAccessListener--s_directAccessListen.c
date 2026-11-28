/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180005A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  InitializeCriticalSectionEx(&stru_18033FA20, 0, 0);
  dword_18033FA48 = 0;
  InitializeCriticalSectionEx(&stru_18033FA50, 0, 0);
  qword_18033FA78 = 0LL;
  byte_18033FA80 = 0;
  qword_18033FA10 = (__int64)&qword_18033FA08;
  qword_18033FA08 = (__int64)&qword_18033FA08;
  qword_18033FA88 = 0LL;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  dword_18033FA90 = -2147418113;
  byte_18033FA98 = 0;
  *(_OWORD *)&xmmword_18033FAA0 = 0LL;
  qword_18033FAB0 = 0LL;
  dword_18033FAB8 = 0;
  byte_18033FABC = 0;
  dword_18033FAC0 = 0;
  word_18033FAC4 = 0;
  qword_18033FAC8 = 0LL;
  xmmword_18033FAD0 = 0LL;
  xmmword_18033FAE0 = 0LL;
  dword_18033FAF0 = 0;
  pv = 0LL;
  xmmword_18033FB00 = 0LL;
  xmmword_18033FB10 = 0LL;
  qword_18033FB20 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__);
}
