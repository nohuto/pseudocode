/*
 * XREFs of TxfEnumerateTxfDir @ 0x1C01BBD04
 * Callers:
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C013F5F8 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0264BEC (TxfConvertMungedNameToTxfFileId.c)
 */

void __fastcall TxfEnumerateTxfDir(_DWORD *a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v9; // r14
  __int64 i; // rbx
  __int64 v11; // rcx
  __int64 v12[46]; // [rsp+70h] [rbp-268h] BYREF
  _WORD v13[40]; // [rsp+1E0h] [rbp-F8h] BYREF
  int v14[28]; // [rsp+230h] [rbp-A8h] BYREF

  memset(v14, 0, 0x64uLL);
  v9 = 0;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a2 + 168), a2, 0);
  LOBYTE(v14[16]) = TxfConvertTxfFileIdToMungedName(a3, (__int64)&v14[16] + 2);
  memset(v13, 0, 0x44uLL);
  LOBYTE(v13[32]) = 1;
  v13[33] = 42;
  memset(v12, 0, sizeof(v12));
  v12[12] = (__int64)&v12[14];
  LOWORD(v12[41]) = 3;
  FindFirstIndexEntry(a1, a2, (__int64)v14, (__int64)v12);
  for ( i = 0LL;
        (unsigned int)i < 0x14 && FindNextIndexEntry((__int64)a1, a2, (__int64)v13, 1, 1u, (__int64)v12, v9, 0LL);
        i = (unsigned int)(i + 1) )
  {
    v9 = 1;
    v11 = *(_QWORD *)(v12[38] + 24);
    if ( *(_BYTE *)(v11 + 80) == 16 )
      TxfConvertMungedNameToTxfFileId(v11 + 82, 0LL, a5 + 8 * i);
    else
      LODWORD(i) = i - 1;
  }
  *a6 = i;
  if ( a1[6] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v12);
}
