/*
 * XREFs of ?OnSettingChanged@TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAJW4FeedsSetting@@@Z @ 0x180178440
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@Z @ 0x1801798C0 (--$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@-$CSingletonHelper@W4TaskbarSettingsNoti.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::OnSettingChanged(__int64 a1, int a2)
{
  int v2; // edx
  int v4; // [rsp+38h] [rbp+18h] BYREF
  int *v5; // [rsp+40h] [rbp+20h] BYREF

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      if ( v2 != 1 )
        return 2147500033LL;
      v4 = 7;
    }
    else
    {
      v4 = 6;
    }
  }
  else
  {
    v4 = 5;
  }
  v5 = &v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::_Notify<_lambda_ef9bf926cf1ea6e8165c929277d35ea7_>(
    a1 - 176,
    &v5);
  return 0LL;
}
