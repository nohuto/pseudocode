/*
 * XREFs of ?GetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800AE690
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18005ADD8 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::GetValue(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this)
{
  BOOL BoolValueFromHKCUHKLM; // ebx

  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"EnableAutoTray");
  byte_18033E138 = BoolValueFromHKCUHKLM;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
  return !BoolValueFromHKCUHKLM;
}
