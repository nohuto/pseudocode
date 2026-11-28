/*
 * XREFs of ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180119048
 * Callers:
 *     ??$Make@VCLockScreenPreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenPreview@Personalization@SystemSettings@@@12@XZ @ 0x180119A50 (--$Make@VCLockScreenPreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x1800166C4 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800464B0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x180111AE0 (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 *     ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801167D0 (-Register@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Personalization::CLockScreenPreview *__fastcall SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview(
        SystemSettings::Personalization::CLockScreenPreview *this)
{
  Concurrency::details::_RefCounter **v2; // r15
  __int64 v3; // rcx
  ULONG v4; // r8d
  Concurrency::details::_RefCounter *v5; // rbx
  Concurrency::details::_RefCounter *v6; // r14
  DWORD LastError; // edi
  Concurrency::details::_RefCounter *v9[4]; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v11[13]; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v12; // [rsp+B8h] [rbp+27h]

  v9[2] = this;
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *(_QWORD *)this = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CCallback'};
  *((_QWORD *)this + 34) = 0LL;
  v2 = (Concurrency::details::_RefCounter **)((char *)this + 280);
  *((_QWORD *)this + 35) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    (char *)&g_LockScreenBackgroundUpdatingSingleton,
    (__int64)this + 208);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
    v3,
    (__int64)this + 240);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *))(*(_QWORD *)this + 8LL))(this);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *))(*(_QWORD *)this + 8LL))(this);
  v11[0] = &off_18025E480;
  v11[1] = this;
  v11[2] = this;
  v12 = v11;
  v5 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
              (WNF_STATE_NAME *)&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED,
              (__int64)v10,
              v4,
              (void (__fastcall ****)(void *, __int64))v9) >= 0 )
    v5 = v9[0];
  if ( v2 != v9 )
  {
    v6 = *v2;
    if ( *v2 )
    {
      LastError = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v6);
      SetLastError(LastError);
    }
    *v2 = v5;
    v5 = 0LL;
  }
  if ( v5 )
    Concurrency::details::_RefCounter::_Destroy(v5);
  if ( v12 )
    (*(void (__fastcall **)(_QWORD *))(*v12 + 24LL))(v12);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *))(*(_QWORD *)this + 16LL))(this);
  return this;
}
