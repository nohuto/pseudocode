/*
 * XREFs of ??1LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180113FCC
 * Callers:
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::HandleNotification_::_1_::dtor$0 @ 0x18023A2BF (_SystemSettings--Personalization--LockScreenChooseBackgroundType--HandleNotification_--_1_--dtor.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180116F3C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::~LockScreenChooseBackgroundTypeHandleNotification(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
