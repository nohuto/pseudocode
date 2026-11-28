/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180005DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__()
{
  InitializeCriticalSectionEx(&stru_18033FD70, 0, 0);
  dword_18033FD98 = 0;
  InitializeCriticalSectionEx(&stru_18033FDA0, 0, 0);
  qword_18033FDC8 = 0LL;
  qword_18033FDD8 = 0LL;
  qword_18033FDF8 = 0LL;
  qword_18033FE00 = 0LL;
  qword_18033FD60 = (__int64)&qword_18033FD58;
  qword_18033FD58 = (__int64)&qword_18033FD58;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_18033FDE8 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_18033FDF0 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  byte_18033FDD0 = 0;
  dword_18033FDE0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__);
}
