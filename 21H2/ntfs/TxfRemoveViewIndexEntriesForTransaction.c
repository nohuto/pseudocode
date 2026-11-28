/*
 * XREFs of TxfRemoveViewIndexEntriesForTransaction @ 0x1C016E4A4
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C016DE48 (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 */

void __fastcall TxfRemoveViewIndexEntriesForTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  BOOLEAN i; // dl
  _QWORD *v8; // rax
  struct _ERESOURCE *v9; // rcx

  if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)a2) )
  {
    v6 = **(_QWORD **)(a2 + 96);
    NtfsAcquireResourceExclusive(v5, v6, 1u);
    for ( i = 1; ; i = 0 )
    {
      v8 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)a2, i);
      if ( !v8 )
        break;
      if ( v8[1] == a3 )
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)a2, v8);
    }
    if ( *(_WORD *)v6 == 1794 )
      v9 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 104) + 64LL);
    else
      v9 = *(struct _ERESOURCE **)(v6 + 8);
    ExReleaseResourceLite(v9);
  }
}
