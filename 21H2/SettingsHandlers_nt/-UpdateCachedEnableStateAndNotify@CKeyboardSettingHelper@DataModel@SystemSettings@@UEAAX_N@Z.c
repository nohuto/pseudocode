/*
 * XREFs of ?UpdateCachedEnableStateAndNotify@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180064AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@Z @ 0x180066A38 (--$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@-$CSingletonHelper@W4KeyboardNotificatio.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::UpdateCachedEnableStateAndNotify(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        char a2)
{
  int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 200) != a2 )
  {
    v3 = 0;
    *((_BYTE *)this + 200) = a2;
    v2 = &v3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Notify<_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_>(
      (char *)this + 32,
      &v2);
  }
}
