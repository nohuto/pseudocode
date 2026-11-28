/*
 * XREFs of sub_1804C1C88 @ 0x1804C1C88
 * Callers:
 *     sub_1804BF8A0 @ 0x1804BF8A0 (sub_1804BF8A0.c)
 *     sub_1804C1A0C @ 0x1804C1A0C (sub_1804C1A0C.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 */

__int64 __fastcall sub_1804C1C88(__int64 *a1, unsigned int a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 result; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = a1;
      v4 = a2;
      do
      {
        sub_180020794(v3++);
        --v4;
      }
      while ( v4 );
    }
    return o_free(a1);
  }
  return result;
}
