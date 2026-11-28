/*
 * XREFs of ?SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180146FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180146E18 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ??$_Notify@V_lambda_683f44f04e44e699bc1e4cd5e6442e5d_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683f44f04e44e699bc1e4cd5e6442e5d_@@@Z @ 0x1801477C0 (--$_Notify@V_lambda_683f44f04e44e699bc1e4cd5e6442e5d_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::SetValue(
        SystemSettings::DataModel::CMeteredSetting *this,
        char a2)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rdx
  int *v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  *((_BYTE *)this + 240) = a2;
  v3 = *(_DWORD *)(v2 + 32);
  if ( !v3 )
  {
    BYTE1(dword_18033FDC0) = a2;
    SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings((SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
    v7 = 0;
    v6 = &v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_683f44f04e44e699bc1e4cd5e6442e5d_>(
      &SystemSettings::DataModel::g_CMeteredSettingSingleton,
      &v6);
    v4 = 11004LL;
LABEL_5:
    WinSqmIncrementDWORD(0LL, v4, 1LL);
    return 0LL;
  }
  if ( v3 == 1 )
  {
    BYTE2(dword_18033FDC0) = a2;
    SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings((SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
    v4 = 11123LL;
    goto LABEL_5;
  }
  return 0LL;
}
