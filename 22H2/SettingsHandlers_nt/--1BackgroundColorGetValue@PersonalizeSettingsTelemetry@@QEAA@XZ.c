/*
 * XREFs of ??1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1800F4C78
 * Callers:
 *     _SystemSettings::Personalization::Background_SuggestedColors::GetValue_::_1_::dtor$0 @ 0x180238093 (_SystemSettings--Personalization--Background_SuggestedColors--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBC64 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundColorGetValue::~BackgroundColorGetValue(
        PersonalizeSettingsTelemetry::BackgroundColorGetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
