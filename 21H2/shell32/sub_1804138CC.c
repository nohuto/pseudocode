/*
 * XREFs of sub_1804138CC @ 0x1804138CC
 * Callers:
 *     sub_180051B48 @ 0x180051B48 (sub_180051B48.c)
 * Callees:
 *     sub_1804139F4 @ 0x1804139F4 (sub_1804139F4.c)
 */

char __fastcall sub_1804138CC(int a1)
{
  char v1; // dl

  v1 = 0;
  if ( !a1 )
    return sub_1804139F4(0LL);
  if ( a1 == 1 )
    return (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8;
  return v1;
}
