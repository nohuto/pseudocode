/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180007500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
{
  InitializeCriticalSectionEx(&stru_18033FC20, 0, 0);
  dword_18033FC48 = 0;
  InitializeCriticalSectionEx(&stru_18033FC50, 0, 0);
  qword_18033FC78 = 0LL;
  qword_18033FC88 = 0LL;
  word_18033FC98 = 0;
  qword_18033FCE0 = 0LL;
  qword_18033FC10 = (__int64)&qword_18033FC08;
  qword_18033FC08 = (__int64)&qword_18033FC08;
  byte_18033FC80 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  dword_18033FC90 = -2147418113;
  xmmword_18033FCA0 = 0LL;
  xmmword_18033FCB0 = 0LL;
  xmmword_18033FCC0 = 0LL;
  xmmword_18033FCD0 = 0LL;
  InitializeCriticalSectionEx(&stru_18033FCE8, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__);
}
