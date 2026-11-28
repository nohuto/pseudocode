/*
 * XREFs of sub_180128508 @ 0x180128508
 * Callers:
 *     sub_180127304 @ 0x180127304 (sub_180127304.c)
 *     sub_180127374 @ 0x180127374 (sub_180127374.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 */

__int64 __fastcall sub_180128508(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  SIZE_T v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v3 = 32 * a2;
  v4 = 32 * a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    v4 = -1LL;
  v5 = sub_18004052C(v4);
  *a1 = v5;
  a1[1] = v5;
  result = v3 + v5;
  a1[2] = result;
  return result;
}
