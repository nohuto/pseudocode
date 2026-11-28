/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__ @ 0x180007730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__()
{
  InitializeCriticalSectionEx(&stru_180341E00, 0, 0);
  dword_180341E28 = 0;
  InitializeCriticalSectionEx(&stru_180341E30, 0, 0);
  qword_180341E58 = 0LL;
  qword_180341E68 = 0LL;
  qword_180341DF0 = (__int64)&qword_180341DE8;
  qword_180341DE8 = (__int64)&qword_180341DE8;
  SystemSettings::Input::g_inputTouchSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180341E60 = 0;
  dword_180341E70 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__);
}
