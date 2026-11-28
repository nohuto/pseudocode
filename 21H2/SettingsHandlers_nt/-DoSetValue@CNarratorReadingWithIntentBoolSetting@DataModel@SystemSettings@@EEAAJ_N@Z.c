/*
 * XREFs of ?DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z @ 0x18006FB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@Z @ 0x180071538 (--$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@-$CSingletonHelper@AEAW4NarratorSettingN.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180072A60 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::DoSetValue(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        bool a2)
{
  int v4; // eax
  __int64 v5; // rcx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int *v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
  try
  {
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x693,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v4);
      JUMPOUT(0x18006FBD4LL);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"DisplayWarning");
    if ( !a2 )
    {
      v9 = 4;
      v10 = &v9;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Notify<_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_>(
        v5,
        &v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A0,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v6);
  }
  return result;
}
