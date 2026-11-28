/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180005DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__()
{
  InitializeCriticalSectionEx(&stru_18033DD70, 0, 0);
  dword_18033DD98 = 0;
  InitializeCriticalSectionEx(&stru_18033DDA0, 0, 0);
  qword_18033DDC8 = 0LL;
  qword_18033DDD8 = 0LL;
  qword_18033DDF8 = 0LL;
  qword_18033DE00 = 0LL;
  qword_18033DD60 = (__int64)&qword_18033DD58;
  qword_18033DD58 = (__int64)&qword_18033DD58;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_18033DDE8 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_18033DDF0 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  byte_18033DDD0 = 0;
  dword_18033DDE0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__);
}
