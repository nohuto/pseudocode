/*
 * XREFs of TxfFloatNonpagedScb @ 0x1C02683D0
 * Callers:
 *     TxfPurgeDataStream @ 0x1C0057240 (TxfPurgeDataStream.c)
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     TxfTransSetAttrSizes @ 0x1C027D994 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall TxfFloatNonpagedScb(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rdi
  _DWORD *v5; // rdx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x3066744Eu);
  NtfsDeleteInternalAttributeStream(a1, (__int64)a2, 1, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[21] + 328LL) + 136LL), 1u);
  v5 = (_DWORD *)a2[34];
  if ( !v5[16] )
  {
    if ( (v5[17] & 1) != 0 )
      *(_WORD *)v5 = 0;
    else
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v5);
    a2[34] = 0LL;
  }
  memset(PoolWithTag, 0, 0x48uLL);
  *(_DWORD *)PoolWithTag = 4720391;
  PoolWithTag[5] = a2[22];
  a2[34] = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[21] + 328LL) + 136LL));
}
