/*
 * XREFs of ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180169658
 * Callers:
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$0 @ 0x18023C7B0 (_SystemSettings--DataModel--CBackgroundPicker--_SetImage_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FB008 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall ThemeSettingsTelemetry::SetStartImageFromPicker::~SetStartImageFromPicker(
        ThemeSettingsTelemetry::SetStartImageFromPicker *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
