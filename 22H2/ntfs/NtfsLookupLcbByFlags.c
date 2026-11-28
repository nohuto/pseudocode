/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00D3FA0
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsRemoveShareAccess @ 0x1C00D3E00 (NtfsRemoveShareAccess.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D5BB0 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FECD4 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00FF5F0 (NtfsRenameLinkInDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00FFD88 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsOpenAttribute @ 0x1C013B8C0 (NtfsOpenAttribute.c)
 *     NtfsReplaceLinkInDir @ 0x1C020D8BC (NtfsReplaceLinkInDir.c)
 *     NtfsCombineLcbs @ 0x1C0252590 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C026AA38 (TxfDoSetShortNameWork.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsLookupLcbByFlags(__int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r9
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 48);
  v3 = 0LL;
  for ( i = *(_QWORD **)(a1 + 48); i != v2; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == a2 )
      return i - 7;
  }
  return (_QWORD *)v3;
}
