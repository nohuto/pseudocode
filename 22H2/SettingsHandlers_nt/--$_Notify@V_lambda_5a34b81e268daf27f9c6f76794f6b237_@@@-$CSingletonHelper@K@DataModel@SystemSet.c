/*
 * XREFs of ??$_Notify@V_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@Z @ 0x18017239C
 * Callers:
 *     ?HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1801722F0 (-HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@Syst.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004C65C (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18004CD44 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_5a34b81e268daf27f9c6f76794f6b237_>(
        __int64 a1,
        unsigned int **a2)
{
  void *v4; // r8
  int v5; // eax
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-30h]
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(pv, 0, 32);
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(a1, pv, (__int64)&v7) )
      break;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 8LL))(v7, **a2);
    v5 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
           (__int64)pv,
           &v7,
           v4);
    v6 = SRWLock;
    if ( v5 < 0 )
      goto LABEL_7;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  v6 = SRWLock;
LABEL_7:
  if ( v6 )
    ReleaseSRWLockShared(v6);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
