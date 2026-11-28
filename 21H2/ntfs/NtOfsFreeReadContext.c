/*
 * XREFs of NtOfsFreeReadContext @ 0x1C013E184
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004F170 (NtfsRepairObjectId.c)
 *     NtfsQueryFileLayout @ 0x1C00CE144 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C013DE3C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsDeleteCcb @ 0x1C01865E4 (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C0186A40 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C01A7710 (NtfsGetNextViewEntry.c)
 *     DeallocateLocalIndexCcb @ 0x1C020F900 (DeallocateLocalIndexCcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0239458 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0239C94 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C023A2A4 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C023AA4C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023DE90 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsFreeReadContext(_QWORD *P)
{
  char *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (char *)P[47];
  if ( v2 && v2 != (char *)P + 388 )
    ExFreePoolWithTag(v2, 0);
  v3 = (_QWORD *)P[12];
  if ( v3 != P + 14 )
    ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(P, 0);
}
