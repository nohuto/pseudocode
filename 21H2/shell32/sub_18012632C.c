/*
 * XREFs of sub_18012632C @ 0x18012632C
 * Callers:
 *     sub_180126EFC @ 0x180126EFC (sub_180126EFC.c)
 *     sub_1801275AC @ 0x1801275AC (sub_1801275AC.c)
 *     sub_180128B18 @ 0x180128B18 (sub_180128B18.c)
 * Callees:
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

void __fastcall sub_18012632C(char *a1, char *a2)
{
  char *v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      unknown_libname_758(v3);
      v3 += 32;
    }
    while ( v3 != a2 );
  }
}
