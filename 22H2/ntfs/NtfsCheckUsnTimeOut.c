/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C015E3C0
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

void NtfsCheckUsnTimeOut()
{
  __int64 v0; // rdi
  _BYTE *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r9
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  const GUID *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h]
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v14; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h]
  _BYTE v17[24]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v18; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v19[608]; // [rsp+A0h] [rbp-60h] BYREF

  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  memset(v19, 0, 0x258uLL);
  v0 = -600000000LL * (unsigned int)dword_1C009513C;
  v18 = 0LL;
  memset(v17, 0, sizeof(v17));
  v13[0] = 0;
  KeEnterCriticalRegion();
  v14 = v19;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v14) )
    *((_WORD *)v14 + 1) = 600;
  if ( qword_1C0094D38 )
  {
    v1 = &v17[8];
    *(_OWORD *)&v17[8] = *(_OWORD *)qword_1C0094D38;
  }
  else
  {
    v1 = 0LL;
  }
  *(_QWORD *)v17 = v1;
  v3 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v10) = 7;
    McTemplateK0pq_EtwWriteTransfer(v2, &WORKITEM_START, *(const GUID **)v17, v4, v10);
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)v15, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v19, v5);
  ++dword_1C0095134;
  NtfsForEachVcb(
    (__int64)v19,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)v13,
    1,
    0);
  if ( dword_1C0095134 >= (unsigned int)dword_1C0095138 )
    dword_1C0095134 = 0;
  NtfsCleanupIrpContext((__int64)v19, 1);
  v8 = *(const GUID **)v17;
  if ( *(_QWORD *)v17 )
  {
    v9 = **(_OWORD **)v17;
    qword_1C0094D00 = (__int64)&xmmword_1C0094D08;
    xmmword_1C0094D08 = v9;
  }
  else
  {
    qword_1C0094D00 = 0LL;
  }
  if ( v13[0] )
  {
    *((_QWORD *)&v18 + 1) = -1LL;
    ExSetTimer(qword_1C0094CF8, v0, 0LL, &v18, v11, v12);
    v8 = *(const GUID **)v17;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_COMPLETE, v8, v7, v11);
  }
  IoClearActivityIdThread(v3);
  KeLeaveCriticalRegion();
}
