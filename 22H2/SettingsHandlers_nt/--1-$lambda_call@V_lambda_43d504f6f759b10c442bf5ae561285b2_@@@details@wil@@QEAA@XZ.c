/*
 * XREFs of ??1?$lambda_call@V_lambda_43d504f6f759b10c442bf5ae561285b2_@@@details@wil@@QEAA@XZ @ 0x180016C10
 * Callers:
 *     _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$0 @ 0x18022B34D (_SystemSettings--DataModel--CDataSettingBase_long_(__cdecl_)(SystemSettings--DataMo_ea_18022B34D.c)
 *     _SystemSettings::DataModel::CActionSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::Invoke_::_1_::dtor$0 @ 0x18022E61A (_SystemSettings--DataModel--CActionSettingBase_long_(__cdecl_)(SystemSettings--Data_ea_18022E61A.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call<_lambda_43d504f6f759b10c442bf5ae561285b2_>::~lambda_call<_lambda_43d504f6f759b10c442bf5ae561285b2_>(
        __int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(SystemSettings::DataModel::CSettingBase **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *((_BYTE *)v1 + 152) )
      *((_BYTE *)v1 + 154) = 1;
    else
      SystemSettings::DataModel::CSettingBase::_NotifySyncService(v1);
  }
}
