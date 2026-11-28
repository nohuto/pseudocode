/*
 * XREFs of sub_1804494C4 @ 0x1804494C4
 * Callers:
 *     sub_1804494E8 @ 0x1804494E8 (sub_1804494E8.c)
 *     sub_180449DA8 @ 0x180449DA8 (sub_180449DA8.c)
 *     sub_18044A340 @ 0x18044A340 (sub_18044A340.c)
 * Callees:
 *     sub_180243D50 @ 0x180243D50 (sub_180243D50.c)
 */

volatile signed __int32 *__fastcall sub_1804494C4(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)sub_180243D50(result);
  return result;
}
