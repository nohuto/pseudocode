/*
 * XREFs of ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800A3ABC
 * Callers:
 *     ?OnReadyStateChange@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@@Z @ 0x1800A3790 (-OnReadyStateChange@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@@Z.c)
 *     ?OnScanNetworkComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@KJ@Z @ 0x1800A37C0 (-OnScanNetworkComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@KJ@Z.c)
 *     ?OnSetRegisterModeComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnRegistration@@KJ@Z @ 0x1800A37E0 (-OnSetRegisterModeComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnRegistration.c)
 * Callees:
 *     ??$_Notify@V_lambda_93b42de2c3395530c8360bbe7bce14a1_@@@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_93b42de2c3395530c8360bbe7bce14a1_@@@Z @ 0x1800A3B6C (--$_Notify@V_lambda_93b42de2c3395530c8360bbe7bce14a1_@@@-$CSingletonHelper@UMbnEventData@DataMod.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::_CreateEventDataAndNotify(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  LPCOLESTR lpsz; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v9[2]; // [rsp+28h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-10h]

  v9[0] = a3;
  v11 = a4;
  v9[1] = a5;
  pclsid = GUID_NULL;
  lpsz = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, LPCOLESTR *))(*(_QWORD *)a2 + 24LL))(a2, &lpsz);
  if ( v5 >= 0 )
    v5 = CLSIDFromString(lpsz, &pclsid);
  SysFreeString((BSTR)lpsz);
  if ( v5 >= 0 )
  {
    lpsz = (LPCOLESTR)v9;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::_Notify<_lambda_93b42de2c3395530c8360bbe7bce14a1_>(
      v6,
      &lpsz);
  }
  return (unsigned int)v5;
}
