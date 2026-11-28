/*
 * XREFs of sub_1803AA0D0 @ 0x1803AA0D0
 * Callers:
 *     sub_1803AA2A0 @ 0x1803AA2A0 (sub_1803AA2A0.c)
 *     sub_180435E88 @ 0x180435E88 (sub_180435E88.c)
 * Callees:
 *     sub_1800EEC1C @ 0x1800EEC1C (sub_1800EEC1C.c)
 */

volatile signed __int32 *__fastcall sub_1803AA0D0(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)sub_1800EEC1C(result);
  return result;
}
