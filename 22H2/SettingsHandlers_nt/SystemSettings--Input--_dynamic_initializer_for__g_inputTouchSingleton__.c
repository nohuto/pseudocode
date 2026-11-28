/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__ @ 0x180007730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033FE00, 0, 0);
  dword_18033FE28 = 0;
  InitializeCriticalSectionEx(&stru_18033FE30, 0, 0);
  qword_18033FE58 = 0LL;
  qword_18033FE68 = 0LL;
  qword_18033FDF0 = (__int64)&qword_18033FDE8;
  qword_18033FDE8 = (__int64)&qword_18033FDE8;
  SystemSettings::Input::g_inputTouchSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033FE60 = 0;
  dword_18033FE70 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__);
}
