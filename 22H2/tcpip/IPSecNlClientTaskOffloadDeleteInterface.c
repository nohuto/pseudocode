/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0185990
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     IPSecDeRefItomIf @ 0x1C0182384 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C01825F4 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C0182624 (IPSecSetOffloadInterfaceParams.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C024E7CC (IPsecDeleteAllSasOffloadedOnInterface.c)
 */

void __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 a1)
{
  __int64 v1; // rbx
  KSPIN_LOCK *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  int v9; // edi
  __int64 v10; // rcx
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+80h] [rbp+10h] BYREF
  KSPIN_LOCK *v15; // [rsp+88h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v14);
  v3 = (KSPIN_LOCK *)IPSecSearchItomInterfaceOnLuid((__int64 *)(v1 + 16));
  v15 = v3;
  v5 = (__int64)v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v4, (int)"IPSecNlClientTaskOffloadDeleteInterface", -1073741275);
LABEL_5:
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v14);
    return;
  }
  KeAcquireInStackQueuedSpinLock(v3 + 2, &LockHandle);
  if ( (*(_DWORD *)(v5 + 196))-- != 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_5;
  }
  if ( *(_QWORD *)(v5 + 32) != v5 + 32 )
    IPsecDeleteAllSasOffloadedOnInterface(v5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v8 = *(_QWORD **)(v5 + 8), *v8 != v5) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v14);
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  IPSecSetOffloadInterfaceParams(v10, 2, 0LL, 0LL, 0, 0, 0, 0LL, v5);
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    LODWORD(v12) = dword_1C0202D04;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_ed68a734d0c4353760fcdd99bb314cae_Traceguids,
      v9,
      v12);
  }
  IPSecDeRefItomIf((__int64)v11, (PVOID *)&v15);
}
