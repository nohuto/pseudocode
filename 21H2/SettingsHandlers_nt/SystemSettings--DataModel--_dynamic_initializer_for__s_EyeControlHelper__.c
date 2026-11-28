/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x180004090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_18033EED8 = 0;
  qword_18033EEE0 = 0LL;
  word_18033EEF8 = 0;
  qword_18033EED0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033EEFA = 0;
  InitializeCriticalSectionEx(&stru_18033EF00, 0, 0);
  dword_18033EF28 = 0;
  InitializeCriticalSectionEx(&stru_18033EF30, 0, 0);
  qword_18033EF58 = 0LL;
  qword_18033EF68 = 0LL;
  qword_18033EF78 = 0LL;
  dword_18033EF80 = 0;
  qword_18033EEF0 = (__int64)&qword_18033EEE8;
  qword_18033EEE8 = (__int64)&qword_18033EEE8;
  off_18033EEC0 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_18033EED0 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  byte_18033EF60 = 0;
  dword_18033EF70 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__);
}
