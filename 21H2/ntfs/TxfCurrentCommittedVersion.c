/*
 * XREFs of TxfCurrentCommittedVersion @ 0x1C0056510
 * Callers:
 *     NtfsQueryNameInfo @ 0x1C00E2140 (NtfsQueryNameInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCreateTxfScb @ 0x1C017DA5C (TxfCreateTxfScb.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C025D930 (TxfInitializeStreamIsoInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentCommittedVersion(__int64 a1, char a2, char a3)
{
  __int64 v7; // rbx

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 )
  {
    do
    {
      if ( !*(_WORD *)(v7 + 304) )
        break;
      if ( (*(_DWORD *)(v7 + 8) & 1) != 0 )
        break;
      v7 = *(_QWORD *)(v7 + 32);
    }
    while ( v7 );
    if ( v7 && a3 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
  }
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v7;
}
