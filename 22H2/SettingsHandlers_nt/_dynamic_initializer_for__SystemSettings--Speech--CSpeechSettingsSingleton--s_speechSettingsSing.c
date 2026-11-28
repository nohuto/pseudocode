/*
 * XREFs of _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180006650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E4A0, 0, 0);
  dword_18033E4C8 = 0;
  InitializeCriticalSectionEx(&stru_18033E4D0, 0, 0);
  qword_18033E4F8 = 0LL;
  qword_18033E508 = 0LL;
  qword_18033E490 = (__int64)&qword_18033E488;
  qword_18033E488 = (__int64)&qword_18033E488;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033E500 = 0;
  dword_18033E510 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__);
}
