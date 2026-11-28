/*
 * XREFs of ??$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_50b309da634936a09cfcbebae694105d_@@@Z @ 0x180150B9C
 * Callers:
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x18014B2B0 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801506B4 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004C65C (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180149FEC (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSett.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_50b309da634936a09cfcbebae694105d_>(
        RTL_SRWLOCK *a1,
        unsigned int **a2)
{
  void *v3; // r8
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-30h]
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(pv, 0, 32);
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_GetAndLockNextNotificationCallback(
            a1,
            pv,
            (__int64)&v5) )
      break;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 8LL))(v5, **a2);
    v4 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
           (__int64)pv,
           &v5,
           v3);
    a1 = SRWLock;
    if ( v4 < 0 )
      goto LABEL_7;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  a1 = SRWLock;
LABEL_7:
  if ( a1 )
    ReleaseSRWLockShared(a1);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
