/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180005CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__()
{
  InitializeCriticalSectionEx(&stru_18033DC90, 0, 0);
  dword_18033DCB8 = 0;
  InitializeCriticalSectionEx(&stru_18033DCC0, 0, 0);
  qword_18033DCE8 = 0LL;
  qword_18033DCF8 = 0LL;
  qword_18033DD18 = 0LL;
  qword_18033DC80 = (__int64)&qword_18033DC78;
  qword_18033DC78 = (__int64)&qword_18033DC78;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_18033DD08 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_18033DD10 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  byte_18033DCF0 = 0;
  dword_18033DD00 = -2147418113;
  xmmword_18033DD20 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__);
}
