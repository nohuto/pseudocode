/*
 * XREFs of ??$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_26cad52d00b42b52b92a839c277b834d_@@@Z @ 0x1800DF4B8
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800DE4D0 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DEA20 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004C65C (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18004CD44 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_26cad52d00b42b52b92a839c277b834d_>(
        __int64 a1)
{
  void *v2; // r8
  int v3; // eax
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-30h]
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(pv, 0, 32);
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(a1, pv, (__int64)&v5) )
      break;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 8LL))(v5, 0LL);
    v3 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
           (__int64)pv,
           &v5,
           v2);
    v4 = SRWLock;
    if ( v3 < 0 )
      goto LABEL_7;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  v4 = SRWLock;
LABEL_7:
  if ( v4 )
    ReleaseSRWLockShared(v4);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
