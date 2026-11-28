/*
 * XREFs of sub_18010F1E8 @ 0x18010F1E8
 * Callers:
 *     sub_1800FBE10 @ 0x1800FBE10 (sub_1800FBE10.c)
 *     sub_180122920 @ 0x180122920 (sub_180122920.c)
 *     sub_1802321B8 @ 0x1802321B8 (sub_1802321B8.c)
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 *     sub_180476844 @ 0x180476844 (sub_180476844.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 *     sub_180477F7C @ 0x180477F7C (sub_180477F7C.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 */

__int64 __fastcall sub_18010F1E8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800AB7BC(v1);
  }
  return result;
}
