/*
 * XREFs of TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004ECD0
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     TxfReadVersion @ 0x1C026542C (TxfReadVersion.c)
 * Callees:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026CB14 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

ULONG __fastcall TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(int a1, __int64 a2)
{
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 112LL)) )
    return TxfPublishCommittedChangesToDefaultReaderSection(a1);
  else
    return ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 112LL));
}
