/*
 * XREFs of sub_1800C6950 @ 0x1800C6950
 * Callers:
 *     sub_1800C6678 @ 0x1800C6678 (sub_1800C6678.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C6950(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 32);
  if ( v2 != (void *)-1LL )
  {
    FindClose(v2);
    *(_QWORD *)(a1 + 32) = -1LL;
  }
  return 0LL;
}
