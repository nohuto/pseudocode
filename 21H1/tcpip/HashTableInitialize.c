/*
 * XREFs of HashTableInitialize @ 0x1C01A8DD0
 * Callers:
 *     FlEtInitializeCallouts @ 0x1C01A8AE0 (FlEtInitializeCallouts.c)
 * Callees:
 *     <none>
 */

__int64 HashTableInitialize()
{
  PKSPIN_LOCK v0; // rbx
  __int64 result; // rax
  _QWORD *v2; // rbx

  v0 = TeredoFilterSet;
  KeInitializeSpinLock(TeredoFilterSet);
  *((_DWORD *)v0 + 2) = 0;
  result = 131LL;
  v2 = v0 + 2;
  do
  {
    v2[1] = v2;
    *v2 = v2;
    v2 += 2;
    --result;
  }
  while ( result );
  return result;
}
