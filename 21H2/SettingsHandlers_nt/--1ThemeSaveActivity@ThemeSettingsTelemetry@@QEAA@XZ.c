/*
 * XREFs of ??1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801236D8
 * Callers:
 *     _SystemSettings::Personalization::ThemeSave::Invoke_::_1_::dtor$0 @ 0x18023A8B8 (_SystemSettings--Personalization--ThemeSave--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBDE8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall ThemeSettingsTelemetry::ThemeSaveActivity::~ThemeSaveActivity(
        ThemeSettingsTelemetry::ThemeSaveActivity *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::ThemeSaveActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
