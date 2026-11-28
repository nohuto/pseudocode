/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180007500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
{
  InitializeCriticalSectionEx(&stru_180341C20, 0, 0);
  dword_180341C48 = 0;
  InitializeCriticalSectionEx(&stru_180341C50, 0, 0);
  qword_180341C78 = 0LL;
  qword_180341C88 = 0LL;
  word_180341C98 = 0;
  qword_180341CE0 = 0LL;
  qword_180341C10 = (__int64)&qword_180341C08;
  qword_180341C08 = (__int64)&qword_180341C08;
  byte_180341C80 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  dword_180341C90 = -2147418113;
  xmmword_180341CA0 = 0LL;
  xmmword_180341CB0 = 0LL;
  xmmword_180341CC0 = 0LL;
  xmmword_180341CD0 = 0LL;
  InitializeCriticalSectionEx(&stru_180341CE8, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__);
}
