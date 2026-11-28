/*
 * XREFs of ?Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801662E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180162FD4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Add@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_K@Z @ 0x180168310 (-Add@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$.c)
 *     ??$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@Z @ 0x180168AC0 (--$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesCancel::Invoke(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        HWND a2)
{
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  __int64 v4; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v5; // rax
  _OWORD v7[4]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v8; // [rsp+60h] [rbp-29h]
  __int128 v9; // [rsp+70h] [rbp-19h]
  _OWORD v10[6]; // [rsp+80h] [rbp-9h] BYREF
  _OWORD *v11; // [rsp+100h] [rbp+77h] BYREF

  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Add(
      (char *)Current + 208,
      (char *)this + 216);
  }
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    memset_0(v7, 0, 0x60uLL);
    v4 = *((_QWORD *)this + 30);
    v10[1] = v7[1];
    *((_QWORD *)&v7[0] + 1) = v4;
    v10[3] = v7[3];
    LODWORD(v7[0]) = 4;
    v10[0] = v7[0];
    v10[2] = v7[2];
    HIDWORD(v8) = 1;
    v10[4] = v8;
    v10[5] = v9;
    v5 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v11 = v10;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_0a9e2e77757166d0ebc4331dcefdf894_>(
      (char *)v5 + 40,
      &v11);
  }
  return 0LL;
}
