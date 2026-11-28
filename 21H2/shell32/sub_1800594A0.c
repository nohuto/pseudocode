/*
 * XREFs of sub_1800594A0 @ 0x1800594A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059544 @ 0x180059544 (sub_180059544.c)
 *     sub_18028ABB0 @ 0x18028ABB0 (sub_18028ABB0.c)
 */

unsigned int __fastcall sub_1800594A0(unsigned int *a1)
{
  unsigned int v2; // ebx
  unsigned int result; // eax

  sub_180059544(0LL, a1);
  v2 = *a1;
  result = IsProcessDPIAware();
  if ( !result )
  {
    result = sub_18028ABB0(L"Shell Small Icon Size", v2);
    v2 = result;
  }
  a1[1] = v2;
  *a1 = v2;
  return result;
}
