/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024C6BC
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E07F0 (NtfsDeleteIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(
        LARGE_INTEGER *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  PSLIST_ENTRY Scb; // r14
  char v9; // di
  __int64 v10; // rdx
  char v12; // [rsp+40h] [rbp-B8h] BYREF
  char v13; // [rsp+41h] [rbp-B7h] BYREF
  __int16 v14; // [rsp+42h] [rbp-B6h]
  __int64 v15[3]; // [rsp+48h] [rbp-B0h] BYREF
  PSLIST_ENTRY v16; // [rsp+60h] [rbp-98h]
  int v17; // [rsp+68h] [rbp-90h]
  _WORD v18[34]; // [rsp+70h] [rbp-88h] BYREF

  v15[2] = (__int64)a1;
  v15[0] = 0LL;
  Scb = 0LL;
  v16 = 0LL;
  v9 = 0;
  v14 = 0;
  v12 = 0;
  v17 = NtfsTryOpenFcb((__int64)a1, a1[12], 12, v15, *a2);
  if ( v17 >= 0 )
  {
    v10 = v15[0];
    if ( (*(_DWORD *)(v15[0] + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, v15[0], 0LL, 0LL);
      v10 = v15[0];
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3026323LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, v15[0], 3026323LL);
    }
    Scb = NtfsCreateScb((__int64)a1, v10, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v16 = Scb;
    NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)Scb, 0);
    v9 = 1;
    HIBYTE(v14) = 1;
    memset(v18, 0, sizeof(v18));
    LOBYTE(v18[32]) = 1;
    v18[33] = 42;
    do
    {
      v13 = 0;
      NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (int)v18, (__int64)a3, 1, &v13);
      if ( !v13 )
        break;
      if ( a5 )
      {
        LOBYTE(v14) = 1;
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x200uLL;
        NtfsRepairLogAddMsg(a5, 26084LL, L"%I64x%I64x", *a3, *a2);
      }
    }
    while ( v13 );
  }
  if ( v9 )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)&Scb[10].Next + 1), 0);
  if ( v15[0] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v15[0] + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v15[0] + 28));
    ExReleasePushLockEx(*(_QWORD *)(v15[0] + 96) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, v15[0], 0LL, 0, &v12);
    if ( !v12 )
      NtfsReleaseFcbEx((__int64)a1, v15[0], 0);
  }
  return v14;
}
