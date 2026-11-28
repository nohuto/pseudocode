/*
 * XREFs of ??_ECLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E5E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB *this,
        char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v4 = *((_QWORD *)this + 3);
  if ( v4 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release((volatile signed __int32 *)(2 * v4));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
