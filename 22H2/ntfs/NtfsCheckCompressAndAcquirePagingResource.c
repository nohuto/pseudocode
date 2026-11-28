/*
 * XREFs of NtfsCheckCompressAndAcquirePagingResource @ 0x1C004A2BC
 * Callers:
 *     NtfsPrepareMdlWriteA @ 0x1C015F020 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00C9C60 (NtfsAcquirePagingShared.c)
 */

BOOLEAN __fastcall NtfsCheckCompressAndAcquirePagingResource(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v4; // rbx
  __int64 v5; // rsi
  char v6; // cl
  __int64 v7; // rcx

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( *(_BYTE *)(a2 + 444) )
    return NtfsAcquirePagingResourceExclusive(a1, a2, a3);
  v6 = NtfsAcquirePagingShared(a1, a2, a3, 0LL);
  if ( v6 && *(_BYTE *)(v4 + 444) )
  {
    v7 = v4;
    if ( *(_WORD *)v4 != 1794 )
      v7 = *(_QWORD *)(v4 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
    LOBYTE(a3) = v3;
    a2 = v4;
    a1 = v5;
    return NtfsAcquirePagingResourceExclusive(a1, a2, a3);
  }
  return v6;
}
