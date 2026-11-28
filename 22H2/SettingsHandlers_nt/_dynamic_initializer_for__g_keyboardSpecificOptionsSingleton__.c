/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x180006490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E340, 0, 0);
  dword_18033E368 = 0;
  InitializeCriticalSectionEx(&stru_18033E370, 0, 0);
  qword_18033E398 = 0LL;
  qword_18033E3A8 = 0LL;
  qword_18033E330 = (__int64)&qword_18033E328;
  qword_18033E328 = (__int64)&qword_18033E328;
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033E3A0 = 0;
  dword_18033E3B0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
