/*
 * XREFs of _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180006650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803404A0, 0, 0);
  dword_1803404C8 = 0;
  InitializeCriticalSectionEx(&stru_1803404D0, 0, 0);
  qword_1803404F8 = 0LL;
  qword_180340508 = 0LL;
  qword_180340490 = (__int64)&qword_180340488;
  qword_180340488 = (__int64)&qword_180340488;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180340500 = 0;
  dword_180340510 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__);
}
