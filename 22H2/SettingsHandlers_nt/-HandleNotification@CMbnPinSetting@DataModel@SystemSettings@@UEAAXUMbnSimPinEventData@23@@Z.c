/*
 * XREFs of ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800955A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180096370 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800966D8 (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800967F0 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800968EC (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009BCC4 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?SecureFree@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x18009BFD4 (-SecureFree@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMbnPinSetting::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // eax
  __int64 v6; // rdx
  char *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx

  v4 = *(_DWORD *)(a2 + 52);
  v5 = *(_DWORD *)(a1 + 272);
  if ( !v4 )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      if ( *(_DWORD *)(a2 + 48) == v5 && *(_DWORD *)(*(_QWORD *)(a1 + 120) + 28LL) == 2 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 40) + 72LL))(
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)(a1 + 288));
      goto LABEL_30;
    }
    if ( *(_DWORD *)(a2 + 48) == v5 )
    {
      if ( *(_DWORD *)(a1 + 384) )
        SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      *(_BYTE *)(a1 + 389) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        L"AsyncInvokeSucceeded");
      *(_BYTE *)(a1 + 388) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        L"IsUpdating");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree(a1 + 288);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree(a1 + 312);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree(a1 + 336);
      *(_BYTE *)(a1 + 279) = 0;
    }
    if ( *(_BYTE *)(a1 + 249) )
    {
LABEL_29:
      SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      goto LABEL_30;
    }
    *(_BYTE *)(a1 + 249) = 1;
    v6 = a1 - 32;
    v7 = *(char **)(a1 + 256);
LABEL_28:
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(v7, v6);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(v10, a1);
    goto LABEL_29;
  }
  if ( *(_DWORD *)(a2 + 48) != v5 )
  {
    if ( *(_DWORD *)(a2 + 32) && *(_DWORD *)(a2 + 24) != 2 )
      goto LABEL_30;
    if ( *(_BYTE *)(a1 + 249) )
      goto LABEL_29;
    *(_BYTE *)(a1 + 249) = 1;
    v6 = a1 - 32;
    v7 = *(char **)(a1 + 256);
    goto LABEL_28;
  }
  if ( v4 != -2141945328 )
    goto LABEL_16;
  v4 = -2141945328;
  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 40) + 80LL))(
           *(_QWORD *)(a2 + 40),
           *(_QWORD *)(a1 + 288));
    *(_DWORD *)(a2 + 52) = v4;
LABEL_16:
    if ( v4 >= 0 )
      goto LABEL_30;
  }
  v8 = a1 - 32;
  SystemSettings::DataModel::CMbnPinSetting::_CheckOperatorError(
    (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32),
    v4,
    *(_DWORD *)(a2 + 32));
  SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
  if ( !*(_DWORD *)(a2 + 32) || *(_DWORD *)(a2 + 24) == 2 )
  {
    *(_BYTE *)(a1 + 389) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree(a1 + 288);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree(a1 + 312);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree(a1 + 336);
    if ( !*(_BYTE *)(v8 + 281) )
    {
      *(_BYTE *)(v8 + 281) = 1;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
        *(char **)(v8 + 288),
        a1 - 32);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(v9, a1);
    }
    SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
  }
  else
  {
    *(_BYTE *)(a1 + 389) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    L"AsyncInvokeSucceeded");
  *(_BYTE *)(a1 + 388) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    L"IsUpdating");
LABEL_30:
  v11 = *(_QWORD *)(a2 + 40);
  if ( v11 )
  {
    *(_QWORD *)(a2 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
