/*
 * XREFs of DispatchPdoWaitWake @ 0x1C00156EC
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00066F0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C001347C (WPP_RECORDER_SF_qqd.c)
 *     CheckParentWaitWake @ 0x1C0014D10 (CheckParentWaitWake.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0015BB8 (PrepareRemoteWakeNotificationIrp.c)
 */

__int64 __fastcall DispatchPdoWaitWake(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  int v5; // esi
  unsigned __int16 v6; // r9
  KIRQL v7; // r13
  int v8; // edx
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+38h] [rbp-30h]

  v2 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(a1 + 20) == 8 )
  {
    v5 = -1073741436;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 54;
LABEL_4:
      v10 = -1073741436;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(v2 + 1376),
        2u,
        8u,
        v6,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *(_QWORD *)(a1 + 224),
        a2,
        v10);
    }
  }
  else
  {
    if ( *(_BYTE *)(v2 + 1370) && !*(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
    {
      v5 = -1073741436;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)v5;
      v6 = 55;
      goto LABEL_4;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v2 + 1376),
        4u,
        3u,
        0x38u,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *(_QWORD *)(a1 + 224),
        a2);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 400));
    if ( *(_QWORD *)(a1 + 96) == a1 + 96 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v7);
      if ( !*(_BYTE *)(v2 + 1370) || (v5 = PrepareRemoteWakeNotificationIrp(v2, a1), v5 >= 0) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1376), v8, 3, 57, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
        }
        IoCsqInsertIrp((PIO_CSQ)(a1 + 32), a2, 0LL);
        if ( *(_BYTE *)(v2 + 1370) )
          IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 40), *(PIRP *)(*(_QWORD *)(a1 + 384) + 40LL));
        CheckParentWaitWake((unsigned __int8 *)v2);
        return 259;
      }
    }
    else
    {
      v5 = -2147483631;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = -2147483631;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(v2 + 1376),
          2u,
          3u,
          0x3Au,
          (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
          *(_QWORD *)(a1 + 224),
          a2,
          v11);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v7);
    }
  }
  return (unsigned int)v5;
}
