/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x18013A3A0
 * Callers:
 *     McTemplateU0zt_EventWriteTransfer @ 0x18013A2FC (McTemplateU0zt_EventWriteTransfer.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x18015F444 (McTemplateU0zqqd_EventWriteTransfer.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x18016E590 (McTemplateU0zx_EventWriteTransfer.c)
 *     McTemplateU0zxxqqq_EventWriteTransfer @ 0x18016E638 (McTemplateU0zxxqqq_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18017E580 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801992F4 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x1801BE194 (McTemplateU0zztx_EventWriteTransfer.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801D1134 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801D4E4C (McTemplateU0zzq_EventWriteTransfer.c)
 *     McTemplateU0zzqq_EventWriteTransfer @ 0x1801D4F28 (McTemplateU0zzqq_EventWriteTransfer.c)
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x1801D5010 (McTemplateU0zzqqq_EventWriteTransfer.c)
 *     McTemplateU0zzzzztzzzzdz_EventWriteTransfer @ 0x18025052C (McTemplateU0zzzzztzzzzdz_EventWriteTransfer.c)
 *     McTemplateU0zqqx_EventWriteTransfer @ 0x180272374 (McTemplateU0zqqx_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqq_EventWriteTransfer @ 0x180272440 (McTemplateU0zqqxqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqtqq_EventWriteTransfer @ 0x180272538 (McTemplateU0zqqxqqtqq_EventWriteTransfer.c)
 *     McTemplateU0zQ4_EventWriteTransfer @ 0x180274E10 (McTemplateU0zQ4_EventWriteTransfer.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x180274EAC (McTemplateU0zqg_EventWriteTransfer.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x180275A40 (McTemplateU0zz_EventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
