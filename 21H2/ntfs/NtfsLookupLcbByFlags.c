/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C0136E30
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00FFD4C (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsRemoveShareAccess @ 0x1C0136C90 (NtfsRemoveShareAccess.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0136E68 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0137784 (NtfsRenameLinkInDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C0137F1C (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C02114EC (NtfsReplaceLinkInDir.c)
 *     NtfsCombineLcbs @ 0x1C02573D0 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C026F914 (TxfDoSetShortNameWork.c)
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
