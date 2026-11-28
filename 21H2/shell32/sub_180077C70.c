/*
 * XREFs of sub_180077C70 @ 0x180077C70
 * Callers:
 *     sub_180077A84 @ 0x180077A84 (sub_180077A84.c)
 *     sub_180077C2C @ 0x180077C2C (sub_180077C2C.c)
 * Callees:
 *     sub_180077C98 @ 0x180077C98 (sub_180077C98.c)
 *     sub_180077D60 @ 0x180077D60 (sub_180077D60.c)
 */

char sub_180077C70()
{
  char result; // al

  if ( (unsigned __int8)sub_180077D60() )
    return 1;
  result = sub_180077C98();
  if ( result )
    return 1;
  return result;
}
