/*
 * XREFs of sub_18001FA5C @ 0x18001FA5C
 * Callers:
 *     sub_18000E55C @ 0x18000E55C (sub_18000E55C.c)
 *     sub_180086FEC @ 0x180086FEC (sub_180086FEC.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     sub_1802481D8 @ 0x1802481D8 (sub_1802481D8.c)
 *     sub_18045CCD0 @ 0x18045CCD0 (sub_18045CCD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void *__fastcall sub_18001FA5C(void **a1, void *a2)
{
  void *result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return (void *)sub_18011498C(result);
  return result;
}
