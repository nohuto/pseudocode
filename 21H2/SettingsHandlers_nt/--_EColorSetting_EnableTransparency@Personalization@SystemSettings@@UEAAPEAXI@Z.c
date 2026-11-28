/*
 * XREFs of ??_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180102340
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801023BC (--1-$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ColorSetting_EnableTransparency *__fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_EnableTransparency::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::~CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
