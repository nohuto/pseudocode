/*
 * XREFs of sub_180552BD8 @ 0x180552BD8
 * Callers:
 *     sub_180552870 @ 0x180552870 (sub_180552870.c)
 *     sub_180552FB0 @ 0x180552FB0 (sub_180552FB0.c)
 * Callees:
 *     sub_180552BA4 @ 0x180552BA4 (sub_180552BA4.c)
 */

__int64 __fastcall sub_180552BD8(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rax

  v1 = 0;
  v2 = sub_180552BA4(a1);
  if ( v2 )
    return *(unsigned int *)v2;
  return v1;
}
