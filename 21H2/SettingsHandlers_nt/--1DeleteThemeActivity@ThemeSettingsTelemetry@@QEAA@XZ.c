/*
 * XREFs of ??1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801274A8
 * Callers:
 *     _SystemSettings::Personalization::ThemeAction::SetProperty_::_1_::dtor$3 @ 0x18023AA32 (_SystemSettings--Personalization--ThemeAction--SetProperty_--_1_--dtor$3.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBDE8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall ThemeSettingsTelemetry::DeleteThemeActivity::~DeleteThemeActivity(
        ThemeSettingsTelemetry::DeleteThemeActivity *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
