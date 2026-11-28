/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C0105AD8
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C01057F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsFreeReadContext @ 0x1C0105D40 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0105D94 (NtOfsReadRecords.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // rsi
  int v5; // r9d
  unsigned int v6; // eax
  __int64 v7; // r9
  __int64 v8; // r14
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h]
  __int64 v12; // [rsp+68h] [rbp-A0h] BYREF
  int v13; // [rsp+70h] [rbp-98h]
  int v14; // [rsp+74h] [rbp-94h]
  _DWORD *v15; // [rsp+78h] [rbp-90h]
  __int64 v16[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v17; // [rsp+90h] [rbp-78h]
  __int64 v18; // [rsp+A0h] [rbp-68h]
  __int64 v19; // [rsp+A8h] [rbp-60h]
  _BYTE v20[48]; // [rsp+B0h] [rbp-58h] BYREF

  v14 = 0;
  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  P = 0LL;
  Bcb = 0LL;
  v12 = 0LL;
  v13 = 8;
  v4 = a2 + 2;
  v15 = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v9) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v4,
      (__int64)&v9,
      (__int64)v16,
      48,
      v20);
    v18 = 0LL;
    if ( !(_DWORD)v9 )
      break;
    if ( (_DWORD)v17 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037174,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL) + 8LL,
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F15B6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2037174LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL) + 8,
        0,
        2037174LL);
    }
    v19 = *((_QWORD *)&v17 + 1);
    v6 = a2[6];
    v7 = *(unsigned int *)(*((_QWORD *)&v17 + 1) + 16LL);
    if ( v6 == (_DWORD)v7 && v6 >= 0x14 )
    {
      NtfsMapStream(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(_QWORD *)(*((_QWORD *)&v17 + 1) + 8LL),
        v7,
        &Bcb,
        &v12);
      v8 = v12;
      if ( !memcmp(a2 + 7, (const void *)(v12 + 20), (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v8;
        v4[4] = *(_DWORD *)(v8 + 16);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
}
