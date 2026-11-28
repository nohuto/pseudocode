/*
 * XREFs of ??$Make@VDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x180154CF0
 * Callers:
 *     ?CreateInstance@DevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180151B90 (-CreateInstance@DevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@SAJPEBUSettin.c)
 * Callees:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801516AC (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::PenSettings::DevicesPenSetActionModifierBase **__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier,>(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase **a1)
{
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase *v2; // rax
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::DevicesPenSetActionModifierBase *)operator new(
                                                                         0x118uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::PenSettings::DevicesPenSetActionModifierBase::DevicesPenSetActionModifierBase(v2);
    *(_QWORD *)v3 = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 26) = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback'};
    *((_QWORD *)v3 + 30) = &SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
    *((_DWORD *)v3 + 68) = 1;
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetActionModifierBase *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
