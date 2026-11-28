/*
 * XREFs of sub_1802560B8 @ 0x1802560B8
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 *     sub_1803D2F6B @ 0x1803D2F6B (sub_1803D2F6B.c)
 *     sub_1803D2F77 @ 0x1803D2F77 (sub_1803D2F77.c)
 *     unknown_libname_471 @ 0x1804214B7 (unknown_libname_471.c)
 *     unknown_libname_472 @ 0x1804214C3 (unknown_libname_472.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802560B8(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
