/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x180004090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_18033CED8 = 0;
  qword_18033CEE0 = 0LL;
  word_18033CEF8 = 0;
  qword_18033CED0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033CEFA = 0;
  InitializeCriticalSectionEx(&stru_18033CF00, 0, 0);
  dword_18033CF28 = 0;
  InitializeCriticalSectionEx(&stru_18033CF30, 0, 0);
  qword_18033CF58 = 0LL;
  qword_18033CF68 = 0LL;
  qword_18033CF78 = 0LL;
  dword_18033CF80 = 0;
  qword_18033CEF0 = (__int64)&qword_18033CEE8;
  qword_18033CEE8 = (__int64)&qword_18033CEE8;
  off_18033CEC0 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_18033CED0 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  byte_18033CF60 = 0;
  dword_18033CF70 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__);
}
