/*
 * XREFs of ExpressPcProcessWorkQueueItem @ 0x1C0024110
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     Feature_3436331320__private_IsEnabledDeviceUsage @ 0x1C0011828 (Feature_3436331320__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0024CE4 (ExpressRootPortFindErrorDevice.c)
 *     ExpressPcGetTriggerReason @ 0x1C0068C38 (ExpressPcGetTriggerReason.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0068C90 (ExpressPcInitWheaErrorPacket.c)
 *     ExpressPcWaitForBusTeardown @ 0x1C0068F80 (ExpressPcWaitForBusTeardown.c)
 *     ExpressPcWaitForIniternalInit @ 0x1C0068FE8 (ExpressPcWaitForIniternalInit.c)
 */

ULONG __fastcall ExpressPcProcessWorkQueueItem(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rdi
  __int64 v4; // r13
  _BYTE *v5; // r14
  int TriggerReason; // r15d
  __int64 v7; // rbx
  __int64 ErrorDevice; // rbp
  __int64 v9; // rdx
  _BYTE *v10; // r15
  __int64 ErrorSource; // rax
  __int64 v12; // rcx
  _BYTE v14[80]; // [rsp+60h] [rbp-88h] BYREF

  memset(v14, 0, 0x4CuLL);
  v3 = *(_DWORD **)(a2 + 24);
  DbgPrint("%s: enter... ExpressBridge: 0x%p\n", "ExpressPcProcessWorkQueueItem", v3);
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL);
  PciReadDeviceConfig(*(_QWORD *)(v4 + 8), (unsigned __int8 *)(v4 + 192), *(unsigned __int16 *)(v4 + 114), 0xCu);
  v5 = (_BYTE *)(v4 + 200);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
    (unsigned __int8 *)(v4 + 200),
    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
    2u);
  if ( (*(_BYTE *)(v4 + 200) & 1) == 0 )
    goto LABEL_21;
  TriggerReason = ExpressPcGetTriggerReason(v4 + 192);
  DbgPrint("%s: trigger reason 0x%x...\n", "ExpressPcProcessWorkQueueItem", TriggerReason);
  DbgPrint("%s: invalidate bus relations...\n", "ExpressPcProcessWorkQueueItem");
  v7 = **((_QWORD **)v3 + 1);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v7 + 280), BusRelations);
  ErrorDevice = 0LL;
  DbgPrint("%s: wait for tear down...\n", "ExpressPcProcessWorkQueueItem");
  if ( (unsigned __int8)ExpressPcWaitForBusTeardown(v7) )
  {
    DbgPrint("%s: tear down complete\n", "ExpressPcProcessWorkQueueItem");
    if ( *v3 == 4 )
    {
      DbgPrint("%s: root port... wait for RpBusy...\n", "ExpressPcProcessWorkQueueItem");
      while ( 1 )
      {
        PciReadDeviceConfig(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
          (unsigned __int8 *)(v4 + 200),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
          2u);
        if ( (*v5 & 0x10) == 0 )
          break;
        KeStallExecutionProcessor(0x32u);
      }
    }
    if ( (*v5 & 1) == 0 )
    {
      DbgPrint("%s: clear DPC condition...\n", "ExpressPcProcessWorkQueueItem");
      *(_WORD *)v5 = *(_WORD *)v5 & 0xFFF6 | 1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
        (unsigned __int8 *)(v4 + 200),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
        2u);
    }
    ExpressPcWaitForIniternalInit();
    if ( (unsigned int)(TriggerReason - 1) <= 1 )
    {
      ErrorDevice = ExpressRootPortFindErrorDevice(
                      *(_QWORD *)(**((_QWORD **)v3 + 1) + 104LL),
                      *(unsigned int *)(**((_QWORD **)v3 + 1) + 292LL));
    }
    else
    {
      if ( TriggerReason && TriggerReason != 4 )
        goto LABEL_14;
      ErrorDevice = *(_QWORD *)(a2 + 32);
    }
  }
  else
  {
    DbgPrint("%s: tear down did not complete!\n", "ExpressPcProcessWorkQueueItem");
    ErrorDevice = *(_QWORD *)(a2 + 32);
  }
  if ( ErrorDevice )
  {
    v12 = *(_QWORD *)(ErrorDevice + 200);
    v10 = (_BYTE *)(v12 + 116);
    PciReadDeviceConfig(*(_QWORD *)(v12 + 8), (unsigned __int8 *)(v12 + 116), *(unsigned __int16 *)(v12 + 112), 0x2Cu);
    goto LABEL_15;
  }
LABEL_14:
  v10 = v14;
LABEL_15:
  if ( v3[33] == 1 && v3 != (_DWORD *)-1108LL )
  {
    v3[299] = *v3;
    ExpressPcInitWheaErrorPacket(ErrorDevice, v9, v3 + 277, v10, v4 + 192);
    ErrorSource = WheaGetErrorSource((unsigned int)v3[283]);
    PshedRetrieveErrorInfo(v3 + 277, ErrorSource);
    WheaReportHwError(v3 + 277);
  }
LABEL_21:
  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  _InterlockedAnd(v3 + 442, 0xFFFFFFF7);
  if ( (*v5 & 1) == 0 )
  {
    *(_WORD *)v5 = 8;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
      (unsigned __int8 *)(v4 + 200),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
      2u);
  }
  if ( (unsigned int)Feature_3436331320__private_IsEnabledDeviceUsage() )
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(**((_QWORD **)v3 + 1) + 32LL), 0LL, 0x20u);
  return DbgPrint("%s: done\n", "ExpressPcProcessWorkQueueItem");
}
