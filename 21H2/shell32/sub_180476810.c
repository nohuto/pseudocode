/*
 * XREFs of sub_180476810 @ 0x180476810
 * Callers:
 *     sub_180476844 @ 0x180476844 (sub_180476844.c)
 *     sub_180477F7C @ 0x180477F7C (sub_180477F7C.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 */

__int64 __fastcall sub_180476810(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1800AB7BC(v4);
  *a1 = a2;
  return result;
}
