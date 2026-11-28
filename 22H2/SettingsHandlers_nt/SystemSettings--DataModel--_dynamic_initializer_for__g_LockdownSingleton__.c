/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180007BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803403B0, 0, 0);
  dword_1803403D8 = 0;
  InitializeCriticalSectionEx(&stru_1803403E0, 0, 0);
  qword_180340408 = 0LL;
  qword_180340418 = 0LL;
  qword_1803403A0 = (__int64)&qword_180340398;
  qword_180340398 = (__int64)&qword_180340398;
  SystemSettings::DataModel::g_LockdownSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180340410 = 0;
  dword_180340420 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_LockdownSingleton__);
}
