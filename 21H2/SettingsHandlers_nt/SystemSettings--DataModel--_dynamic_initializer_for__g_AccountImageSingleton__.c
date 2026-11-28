/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180007FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803426D0, 0, 0);
  dword_1803426F8 = 0;
  InitializeCriticalSectionEx(&stru_180342700, 0, 0);
  qword_180342728 = 0LL;
  qword_180342738 = 0LL;
  qword_180342748 = 0LL;
  qword_1803426C0 = (__int64)&qword_1803426B8;
  qword_1803426B8 = (__int64)&qword_1803426B8;
  SystemSettings::DataModel::g_AccountImageSingleton = &SystemSettings::DataModel::CAccountImageSingleton::`vftable';
  byte_180342730 = 0;
  dword_180342740 = -2147418113;
  byte_180342750 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__);
}
