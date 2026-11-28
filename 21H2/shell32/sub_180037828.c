/*
 * XREFs of sub_180037828 @ 0x180037828
 * Callers:
 *     sub_180035C80 @ 0x180035C80 (sub_180035C80.c)
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180037828(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_180049370(v2);
    *(_QWORD *)a1 = 0LL;
  }
  memset((void *)(a1 + 48), 0, 0x100uLL);
  *(_QWORD *)(a1 + 312) = 0x4001C28F5C28F5C3LL;
  return sub_1800C4984(a1 + 8);
}
