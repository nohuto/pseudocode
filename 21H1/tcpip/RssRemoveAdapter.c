/*
 * XREFs of RssRemoveAdapter @ 0x1C0257C3C
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0235438 (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     RssCleanupStaticAdapter @ 0x1C02576B4 (RssCleanupStaticAdapter.c)
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C0257D04 (RssRemoveAllProcessorsFromAdapter.c)
 */

char __fastcall RssRemoveAdapter(__int64 a1)
{
  char v2; // di
  KIRQL v3; // si
  __int64 v4; // r8
  _QWORD *v5; // rdx

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
  if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) != 0 )
    v2 = RssRemoveAllProcessorsFromAdapter(a1);
  else
    RssCleanupStaticAdapter(a1, 0);
  KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
  v4 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v5 = *(_QWORD **)(a1 + 8), *v5 != a1) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseSpinLock(&RssAdapterListLock, v3);
  return v2;
}
