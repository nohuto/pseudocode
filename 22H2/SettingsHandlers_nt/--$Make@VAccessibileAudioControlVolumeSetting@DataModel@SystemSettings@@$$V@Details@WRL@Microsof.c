/*
 * XREFs of ??$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800154E8
 * Callers:
 *     ?CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180014630 (-CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioControlSettingState@12@@Z @ 0x1800142D8 (--0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioContro.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180019480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISet_ea_180019480.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::AccessibileAudioControlVolumeSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::AccessibileAudioControlVolumeSetting,>(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting **a1)
{
  SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *v2; // rax
  struct SystemSettings::DataModel::AccessibleAudioControlSettingState *v3; // rdx
  SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *v4; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *)operator new(
                                                                            0xF8uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  v4 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting(v2, v3);
    *(_QWORD *)v4 = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v4 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v4 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v4 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v4 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v4 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v4 + 26) = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v4;
    v4 = 0LL;
  }
  if ( v4 )
    operator delete(v4);
  return a1;
}
