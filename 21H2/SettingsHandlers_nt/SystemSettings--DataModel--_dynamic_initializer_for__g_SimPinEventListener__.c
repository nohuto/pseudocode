/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180005CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__()
{
  InitializeCriticalSectionEx(&stru_18033FC90, 0, 0);
  dword_18033FCB8 = 0;
  InitializeCriticalSectionEx(&stru_18033FCC0, 0, 0);
  qword_18033FCE8 = 0LL;
  qword_18033FCF8 = 0LL;
  qword_18033FD18 = 0LL;
  qword_18033FC80 = (__int64)&qword_18033FC78;
  qword_18033FC78 = (__int64)&qword_18033FC78;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_18033FD08 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_18033FD10 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  byte_18033FCF0 = 0;
  dword_18033FD00 = -2147418113;
  xmmword_18033FD20 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__);
}
