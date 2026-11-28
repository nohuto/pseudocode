/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C02066D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 */

void NtfsSpotVerifyExpiry()
{
  __int64 v0; // rdx
  char *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r9
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-E0h]
  __int64 v9; // [rsp+20h] [rbp-E0h]
  _BYTE *v10; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v11[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+68h] [rbp-98h]
  _OWORD v13[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v14[608]; // [rsp+90h] [rbp-70h] BYREF

  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  memset(v14, 0, 0x258uLL);
  memset(v13, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_1C00971B0 )
  {
    v1 = (char *)v13 + 8;
    *(_OWORD *)((char *)v13 + 8) = *(_OWORD *)qword_1C00971B0;
  }
  else
  {
    v1 = 0LL;
  }
  *(_QWORD *)&v13[0] = v1;
  v3 = IoSetActivityIdThread(v1, v0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v8) = 19;
    McTemplateK0pq_EtwWriteTransfer(v2, &WORKITEM_START, *(const GUID **)&v13[0], v4, v8);
  }
  v10 = v14;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v10) )
    *((_WORD *)v10 + 1) = 600;
  v5 = NtfsInitializeTopLevelIrp((__int64)v11, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v14, v5);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C0097060, 1u);
  qword_1C00970E8 = 0LL;
  ExReleaseResourceLite(&stru_1C0097060);
  NtfsForEachVcb(
    (__int64)v14,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1,
    0);
  NtfsCleanupIrpContext((__int64)v14, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v9) = 19;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_COMPLETE, *(const GUID **)&v13[0], v7, v9);
  }
  IoClearActivityIdThread(v3);
  KeLeaveCriticalRegion();
}
