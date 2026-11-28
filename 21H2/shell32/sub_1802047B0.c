/*
 * XREFs of sub_1802047B0 @ 0x1802047B0
 * Callers:
 *     sub_180203788 @ 0x180203788 (sub_180203788.c)
 *     sub_180203B58 @ 0x180203B58 (sub_180203B58.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802047B0(int a1)
{
  char v1; // dl

  v1 = 1;
  if ( (a1 & 0x10003) != 1 )
    return (a1 & 0x10000) != 0;
  return v1;
}
