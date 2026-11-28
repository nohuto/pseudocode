/*
 * XREFs of wil::details::ScopeExitFn__lambda_eebe2dbb5d719dd4727b5502f7a98a46___::_ScopeExitFn__lambda_eebe2dbb5d719dd4727b5502f7a98a46___ @ 0x18005A11C
 * Callers:
 *     _SystemSettings::DataModel::CNotificationDurationSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802301BD (_SystemSettings--DataModel--CNotificationDurationSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_eebe2dbb5d719dd4727b5502f7a98a46___::_ScopeExitFn__lambda_eebe2dbb5d719dd4727b5502f7a98a46___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    *(_BYTE *)(*(_QWORD *)a1 + 220LL) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)a1,
      L"IsEnabled");
  }
}
