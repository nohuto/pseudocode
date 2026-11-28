/*
 * XREFs of ??1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1800FF918
 * Callers:
 *     _SystemSettings::Personalization::BackgroundHistory::SetValue_::_1_::dtor$0 @ 0x180239956 (_SystemSettings--Personalization--BackgroundHistory--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FC414 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundHistorySetValue::~BackgroundHistorySetValue(
        PersonalizeSettingsTelemetry::BackgroundHistorySetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistorySetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
