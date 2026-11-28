/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x180003910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_18033CB58 = 0;
  qword_18033CB60 = 0LL;
  word_18033CB78 = 0;
  qword_18033CB50 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033CB7A = 0;
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  dword_18033CBA8 = 0;
  InitializeCriticalSectionEx(&stru_18033CBB0, 0, 0);
  qword_18033CBD8 = 0LL;
  qword_18033CBE8 = 0LL;
  dword_18033CBF8 = 0;
  qword_18033CB70 = (__int64)&qword_18033CB68;
  qword_18033CB68 = (__int64)&qword_18033CB68;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_18033CB50 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  byte_18033CBE0 = 0;
  dword_18033CBF0 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_18033CC08 = 0LL;
  xmmword_18033CC10 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_accessibleAudioControlState__);
}
