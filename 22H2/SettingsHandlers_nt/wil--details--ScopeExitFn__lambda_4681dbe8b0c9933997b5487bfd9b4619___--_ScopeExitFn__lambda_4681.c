/*
 * XREFs of wil::details::ScopeExitFn__lambda_4681dbe8b0c9933997b5487bfd9b4619___::_ScopeExitFn__lambda_4681dbe8b0c9933997b5487bfd9b4619___ @ 0x180059E78
 * Callers:
 *     _SystemSettings::DataModel::CAnimationSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x18023028B (_SystemSettings--DataModel--CAnimationSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_4681dbe8b0c9933997b5487bfd9b4619___::_ScopeExitFn__lambda_4681dbe8b0c9933997b5487bfd9b4619___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    *(_BYTE *)(*(_QWORD *)a1 + 233LL) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)a1,
      L"IsEnabled");
  }
}
