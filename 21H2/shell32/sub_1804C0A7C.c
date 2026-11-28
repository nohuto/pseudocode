/*
 * XREFs of sub_1804C0A7C @ 0x1804C0A7C
 * Callers:
 *     sub_1804C0440 @ 0x1804C0440 (sub_1804C0440.c)
 * Callees:
 *     sub_1804C1060 @ 0x1804C1060 (sub_1804C1060.c)
 */

__int64 __fastcall sub_1804C0A7C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804C1060(v1);
  }
  return result;
}
