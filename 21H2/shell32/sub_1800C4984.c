/*
 * XREFs of sub_1800C4984 @ 0x1800C4984
 * Callers:
 *     sub_180035C80 @ 0x180035C80 (sub_180035C80.c)
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 *     sub_180037828 @ 0x180037828 (sub_180037828.c)
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C4984(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 24);
  if ( v2 )
    DeleteObject(v2);
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
