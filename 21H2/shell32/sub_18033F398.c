/*
 * XREFs of sub_18033F398 @ 0x18033F398
 * Callers:
 *     unknown_libname_911 @ 0x1804EB2D4 (unknown_libname_911.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18033F398(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyMenu(v1);
  return (int)v1;
}
