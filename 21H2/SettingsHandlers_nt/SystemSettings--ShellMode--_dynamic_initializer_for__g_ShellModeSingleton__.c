/*
 * XREFs of SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180005920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033F8C0, 0, 0);
  dword_18033F8E8 = 0;
  InitializeCriticalSectionEx(&stru_18033F8F0, 0, 0);
  qword_18033F918 = 0LL;
  qword_18033F928 = 0LL;
  qword_18033F8B0 = (__int64)&qword_18033F8A8;
  qword_18033F8A8 = (__int64)&qword_18033F8A8;
  SystemSettings::ShellMode::g_ShellModeSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033F920 = 0;
  dword_18033F930 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__);
}
