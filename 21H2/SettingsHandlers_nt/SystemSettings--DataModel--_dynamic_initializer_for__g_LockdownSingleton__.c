/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180007BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803423B0, 0, 0);
  dword_1803423D8 = 0;
  InitializeCriticalSectionEx(&stru_1803423E0, 0, 0);
  qword_180342408 = 0LL;
  qword_180342418 = 0LL;
  qword_1803423A0 = (__int64)&qword_180342398;
  qword_180342398 = (__int64)&qword_180342398;
  SystemSettings::DataModel::g_LockdownSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180342410 = 0;
  dword_180342420 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_LockdownSingleton__);
}
