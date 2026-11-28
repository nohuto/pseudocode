/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C0202B50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 */

void NtfsSpotVerifyExpiry()
{
  char *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // r9
  ULONG_PTR v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-E0h]
  __int64 v8; // [rsp+20h] [rbp-E0h]
  _BYTE *v9; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v10[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+68h] [rbp-98h]
  _OWORD v12[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[608]; // [rsp+90h] [rbp-70h] BYREF

  v11 = 0LL;
  memset(v10, 0, sizeof(v10));
  memset(v13, 0, 0x258uLL);
  memset(v12, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_1C0094BB0 )
  {
    v0 = (char *)v12 + 8;
    *(_OWORD *)((char *)v12 + 8) = *(_OWORD *)qword_1C0094BB0;
  }
  else
  {
    v0 = 0LL;
  }
  *(_QWORD *)&v12[0] = v0;
  v2 = IoSetActivityIdThread(v0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v7) = 19;
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, *(const GUID **)&v12[0], v3, v7);
  }
  v9 = v13;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v9) )
    *((_WORD *)v9 + 1) = 600;
  v4 = NtfsInitializeTopLevelIrp((__int64)v10, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v13, v4);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C0094A60, 1u);
  qword_1C0094AE8 = 0LL;
  ExReleaseResourceLite(&stru_1C0094A60);
  NtfsForEachVcb(
    (__int64)v13,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1,
    0);
  NtfsCleanupIrpContext((__int64)v13, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v8) = 19;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_COMPLETE, *(const GUID **)&v12[0], v6, v8);
  }
  IoClearActivityIdThread(v2);
  KeLeaveCriticalRegion();
}
