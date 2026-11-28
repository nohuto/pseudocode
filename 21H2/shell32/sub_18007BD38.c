/*
 * XREFs of sub_18007BD38 @ 0x18007BD38
 * Callers:
 *     sub_18007B654 @ 0x18007B654 (sub_18007B654.c)
 *     sub_18007BA50 @ 0x18007BA50 (sub_18007BA50.c)
 *     sub_18007BC28 @ 0x18007BC28 (sub_18007BC28.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18007BD38(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 48);
  if ( v2 )
  {
    result = CloseHandle(v2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return result;
}
