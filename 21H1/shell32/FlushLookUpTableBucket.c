/*
 * XREFs of FlushLookUpTableBucket @ 0x69CC36F2
 * Callers:
 *     LookUpTableFlushComplete @ 0x6995814E (LookUpTableFlushComplete.c)
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z @ 0x69958D60 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTO.c)
 *     LookUpTableFlushPartial @ 0x69CC3918 (LookUpTableFlushPartial.c)
 * Callees:
 *     FlattenEventEntryTree @ 0x69CC3630 (FlattenEventEntryTree.c)
 *     FlushEventEntryList @ 0x69CC36B7 (FlushEventEntryList.c)
 */

int __fastcall FlushLookUpTableBucket(RTL_SRWLOCK *a1, int a2)
{
  RTL_SRWLOCK *v5; // esi
  const EVENT_DESCRIPTOR *Ptr; // ebx
  int v7; // edi

  if ( !a1[a2].Ptr )
    return 0;
  v5 = a1 + 34;
  AcquireSRWLockExclusive(a1 + 34);
  Ptr = (const EVENT_DESCRIPTOR *)a1[a2].Ptr;
  a1[a2].Ptr = 0;
  v7 = FlattenEventEntryTree((int)Ptr);
  a1[32].Ptr = (char *)a1[32].Ptr - v7;
  ReleaseSRWLockExclusive(v5);
  FlushEventEntryList(Ptr, *((_QWORD *)a1[48].Ptr + 3));
  return v7;
}
