/*
 * XREFs of sub_1802198F4 @ 0x1802198F4
 * Callers:
 *     sub_180211230 @ 0x180211230 (sub_180211230.c)
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802198F4(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  v2 = a1 - 2;
  if ( v2 )
  {
    if ( v2 == 1 )
      return 2;
  }
  else
  {
    return 1;
  }
  return v1;
}
