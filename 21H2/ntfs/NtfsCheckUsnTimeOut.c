/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C0160D90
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

void NtfsCheckUsnTimeOut()
{
  __int64 v0; // rdi
  __int64 v1; // rdx
  _BYTE *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // r9
  ULONG_PTR v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  const GUID *v9; // r8
  __int128 v10; // xmm0
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+28h] [rbp-D8h]
  _BYTE v14[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v15; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h]
  _BYTE v18[24]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v19; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[608]; // [rsp+A0h] [rbp-60h] BYREF

  v17 = 0LL;
  memset(v16, 0, sizeof(v16));
  memset(v20, 0, 0x258uLL);
  v0 = -600000000LL * (unsigned int)dword_1C009773C;
  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  v14[0] = 0;
  KeEnterCriticalRegion();
  v15 = v20;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v15) )
    *((_WORD *)v15 + 1) = 600;
  if ( qword_1C0097338 )
  {
    v2 = &v18[8];
    *(_OWORD *)&v18[8] = *(_OWORD *)qword_1C0097338;
  }
  else
  {
    v2 = 0LL;
  }
  *(_QWORD *)v18 = v2;
  v4 = IoSetActivityIdThread(v2, v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq_EtwWriteTransfer(v3, &WORKITEM_START, *(const GUID **)v18, v5, v11);
  }
  v6 = NtfsInitializeTopLevelIrp((__int64)v16, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v6);
  ++dword_1C0097734;
  NtfsForEachVcb(
    (__int64)v20,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)v14,
    1,
    0);
  if ( dword_1C0097734 >= (unsigned int)dword_1C0097738 )
    dword_1C0097734 = 0;
  NtfsCleanupIrpContext((__int64)v20, 1);
  v9 = *(const GUID **)v18;
  if ( *(_QWORD *)v18 )
  {
    v10 = **(_OWORD **)v18;
    qword_1C0097300 = (__int64)&xmmword_1C0097308;
    xmmword_1C0097308 = v10;
  }
  else
  {
    qword_1C0097300 = 0LL;
  }
  if ( v14[0] )
  {
    *((_QWORD *)&v19 + 1) = -1LL;
    ExSetTimer(qword_1C00972F8, v0, 0LL, &v19, v12, v13);
    v9 = *(const GUID **)v18;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v12) = 7;
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_COMPLETE, v9, v8, v12);
  }
  IoClearActivityIdThread(v4);
  KeLeaveCriticalRegion();
}
