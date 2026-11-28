/*
 * XREFs of sub_180143790 @ 0x180143790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     unknown_libname_668 @ 0x180120480 (unknown_libname_668.c)
 */

void __fastcall sub_180143790(_QWORD *a1, __int64 a2)
{
  char v3; // bl

  v3 = a2;
  unknown_libname_668(a1 + 1, a2);
  if ( v3 )
    sub_180120238(a1, 0x48uLL);
}
