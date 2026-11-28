/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x180006490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340340, 0, 0);
  dword_180340368 = 0;
  InitializeCriticalSectionEx(&stru_180340370, 0, 0);
  qword_180340398 = 0LL;
  qword_1803403A8 = 0LL;
  qword_180340330 = (__int64)&qword_180340328;
  qword_180340328 = (__int64)&qword_180340328;
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803403A0 = 0;
  dword_1803403B0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
