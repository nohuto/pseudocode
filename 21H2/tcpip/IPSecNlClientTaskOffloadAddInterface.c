/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1C01870A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     WfpPoolAllocQualified @ 0x1C014C308 (WfpPoolAllocQualified.c)
 *     IPSecDeRefItomIf @ 0x1C0183DE4 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0184074 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C01840A4 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C0187A60 (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C0187E44 (IPSecTraceCapabilitiesV2.c)
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  void *v5; // rbx
  char *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // edi
  __int64 v13; // r8
  char v14; // dl
  char v15; // cl
  _QWORD *v16; // rax
  __int64 v17; // [rsp+20h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v19; // [rsp+B0h] [rbp+40h] BYREF
  void *v20; // [rsp+B8h] [rbp+48h] BYREF

  v20 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus(a1, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  if ( WfpPoolAllocQualified(0xC8uLL, (POOL_TYPE)512, 0x4D6F7449u, &v20) )
  {
    v6 = (char *)v20;
LABEL_19:
    if ( v6 )
      IPSecDeRefItomIf(v4, &v20);
    return;
  }
  v5 = v20;
  memset(v20, 0, 0xC8uLL);
  *((_DWORD *)v5 + 6) = 0;
  _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
  v6 = (char *)v20;
  KeInitializeSpinLock((PKSPIN_LOCK)v20 + 2);
  *((_DWORD *)v6 + 34) = 1;
  *((_QWORD *)v6 + 18) = 0LL;
  *((_DWORD *)v6 + 38) = 0;
  KeInitializeEvent((PRKEVENT)(v6 + 160), SynchronizationEvent, 0);
  *((_QWORD *)v6 + 5) = v6 + 32;
  *((_QWORD *)v6 + 4) = v6 + 32;
  *((_DWORD *)v6 + 49) = 1;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
  v7 = IPSecSearchItomInterfaceOnLuid((__int64 *)(*(_QWORD *)(a1 + 8) + 16LL));
  v8 = v7;
  if ( v7 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 2, &LockHandle);
    ++*((_DWORD *)v8 + 49);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v9, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
    goto LABEL_19;
  }
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
  v10 = *(_QWORD *)(a2 + 40);
  v11 = v10 + 200;
  v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v13 = v10 + 140;
  if ( *(_BYTE *)(v10 + 89) < 2u )
    v11 = 0LL;
  if ( byte_1C0203F63 )
  {
    v14 = 1;
    LOBYTE(v10) = 1;
  }
  else
  {
    v15 = *(_BYTE *)(v10 + 196);
    v14 = v15 & 4;
    LOBYTE(v10) = v15 & 2;
  }
  *((_DWORD *)v6 + 17) = 0;
  IPSecSetOffloadInterfaceParams(v10, 0, v13, v11, v14, v10, 1, *(_QWORD *)(a1 + 8), (__int64)v6);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    LODWORD(v17) = dword_1C0203D04;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_ed68a734d0c4353760fcdd99bb314cae_Traceguids,
      v12,
      v17);
  }
  IPSecTraceCapabilitiesV1(v6);
  IPSecTraceCapabilitiesV2(v6);
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
  v16 = (_QWORD *)qword_1C0203F58;
  if ( *(__int64 **)qword_1C0203F58 != &gIPSecItomIfDb )
    __fastfail(3u);
  *(_QWORD *)v6 = &gIPSecItomIfDb;
  *((_QWORD *)v6 + 1) = v16;
  *v16 = v6;
  qword_1C0203F58 = (__int64)v6;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
}
