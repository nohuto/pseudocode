/*
 * XREFs of NtfsReleaseScbPagingResourcePriv @ 0x1C0050EE4
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C026625C (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseScbPagingResourcePriv(__int64 a1)
{
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 16));
}
