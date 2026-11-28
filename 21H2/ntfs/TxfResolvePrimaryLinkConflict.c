/*
 * XREFs of TxfResolvePrimaryLinkConflict @ 0x1C027A3D0
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0138308 (NtfsRemoveLinkViaFlags.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0186C44 (TxfCreateAndAcquireFcb.c)
 */

void __fastcall TxfResolvePrimaryLinkConflict(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  PSLIST_ENTRY Scb; // r14
  char v8; // r15
  __int64 v9; // rdi
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  Scb = (PSLIST_ENTRY)a4;
  v8 = 0;
  v10[0] = 0;
  v11 = 0LL;
  v9 = *(_QWORD *)(a4 + 168);
  if ( *(_DWORD *)a5 == *(_DWORD *)(v9 + 8) )
  {
    v11 = *(_QWORD *)(a4 + 168);
  }
  else
  {
    v9 = TxfCreateAndAcquireFcb(a1, a2, *(_QWORD *)a5, 1, 0, v10);
    v11 = v9;
    Scb = NtfsCreateScb(a1, v9, 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
    v8 = v10[0];
  }
  if ( (*(_BYTE *)(a5 + 65) & 2) == 0 )
    NtfsRemoveLinkViaFlags(a1, a3, (__int64)Scb, 2, 0LL, 0LL);
  NtfsUpdateFileNameFlags(a1, a3, (__int64)Scb, 0, a5, 0);
  if ( v8 )
    NtfsReleaseFcbEx(a1, v9, 0);
}
