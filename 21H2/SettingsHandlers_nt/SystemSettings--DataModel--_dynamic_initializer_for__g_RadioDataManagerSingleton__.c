/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180007AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803422B0, 0, 0);
  dword_1803422D8 = 0;
  InitializeCriticalSectionEx(&stru_1803422E0, 0, 0);
  qword_180342308 = 0LL;
  qword_180342318 = 0LL;
  qword_1803422A0 = (__int64)&qword_180342298;
  qword_180342298 = (__int64)&qword_180342298;
  byte_180342310 = 0;
  dword_180342320 = -2147418113;
  qword_180342328 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>::`vftable';
  dword_180342334 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_180342338 = 0LL;
  qword_180342340 = 0LL;
  dword_180342348 = 0;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_180342328 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>'};
  InitializeCriticalSectionEx(&stru_180342350, 0, 0);
  dword_180342378 = 0;
  dword_18034237C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__);
}
