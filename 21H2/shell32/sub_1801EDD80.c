/*
 * XREFs of sub_1801EDD80 @ 0x1801EDD80
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1801EC100 @ 0x1801EC100 (sub_1801EC100.c)
 *     sub_1801ED050 @ 0x1801ED050 (sub_1801ED050.c)
 */

__int64 __fastcall sub_1801EDD80(__int64 a1, unsigned int a2)
{
  int v5; // ebx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147500037LL;
  v5 = sub_1801ED050(a1, a2);
  if ( v5 >= 0 )
  {
    sub_1801EC100(a1 + 52, &v6);
    if ( v6 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
