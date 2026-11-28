/*
 * XREFs of SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x1800081D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180016200 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340910, 0, 0);
  dword_180340938 = 0;
  InitializeCriticalSectionEx(&stru_180340940, 0, 0);
  qword_180340968 = 0LL;
  qword_180340900 = (__int64)&qword_1803408F8;
  qword_1803408F8 = (__int64)&qword_1803408F8;
  byte_180340970 = 0;
  qword_180340978 = 0LL;
  dword_180340980 = -2147418113;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)qword_180340998);
  qword_180340988 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::`vftable';
  qword_180340990 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `IFeedsSettingsListener'};
  qword_180340998[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  dword_1803409BC = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_1803409C8 = 0LL;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>'};
  dwProcessId = 0;
  qword_180340988 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>'};
  qword_180340990 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IFeedsSettingsListener'};
  qword_180340998[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  qword_1803409D8 = 0LL;
  qword_180340A50 = 0LL;
  dword_180340A58 = 0;
  qword_180340A60 = 0LL;
  qword_180340AD8 = 0LL;
  dword_180340AE0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__);
}
