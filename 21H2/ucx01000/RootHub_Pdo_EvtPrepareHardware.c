/*
 * XREFs of RootHub_Pdo_EvtPrepareHardware @ 0x1C00144F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0019F14 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Etw_UcxRootHubPrepare @ 0x1C0021490 (Etw_UcxRootHubPrepare.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtPrepareHardware(unsigned __int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  int v4; // edx
  int v5; // edi
  int v6; // r9d
  KIRQL v7; // al
  __int64 v8; // rbx
  __int64 v9; // rax
  int v11; // [rsp+28h] [rbp-58h]
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int128 v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF

  v17 = 0LL;
  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00288E8)
                 + 8);
  v3 = *(_QWORD *)(v2 + 176);
  v13 = 0LL;
  v16 = 0LL;
  v12 = 0LL;
  LODWORD(v12) = 56;
  v14 = 0x100000001LL;
  v15 = a1;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int128 *, __int64 *))(WdfFunctions_01015 + 2464))(
         WdfDriverGlobals,
         0LL,
         &v12,
         &v17);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
           WdfDriverGlobals,
           a1,
           &GUID_DEVINTERFACE_USB_HUB,
           0LL,
           v17);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_14;
      v6 = 66;
      goto LABEL_4;
    }
    *(_BYTE *)(v3 + 1137) = Controller_QueryClearTtBufferOnAsyncTransferCancel(v3);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 344));
    *(_BYTE *)(v2 + 376) = 1;
    *(_QWORD *)(v2 + 384) = v17;
    v17 = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 344), v7);
    Etw_UcxRootHubPrepare(0LL, v2);
    if ( *(_BYTE *)(g_WdfDriverUcxContext + 44)
      && (v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                 WdfDriverGlobals,
                 *(_QWORD *)(v2 + 352)),
          v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                 WdfDriverGlobals,
                 *(_QWORD *)(v3 + 16)),
          v5 = SleepstudyHelper_RegisterPdoWithParentPdo(g_SleepstudyLibraryHandle, v9, v8, v2 + 400),
          v5 < 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = v5;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          3u,
          0x43u,
          (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
          v11);
      }
      *(_QWORD *)(v2 + 400) = 0LL;
    }
    else
    {
      *(_DWORD *)(v2 + 392) = 0;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 65;
LABEL_4:
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      3,
      v6,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      a1,
      v5);
  }
LABEL_14:
  if ( v5 < 0 && v17 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v5;
}
