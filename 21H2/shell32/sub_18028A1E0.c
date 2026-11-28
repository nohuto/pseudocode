/*
 * XREFs of sub_18028A1E0 @ 0x18028A1E0
 * Callers:
 *     sub_180161CA1 @ 0x180161CA1 (sub_180161CA1.c)
 *     sub_180164A3A @ 0x180164A3A (sub_180164A3A.c)
 *     unknown_libname_567 @ 0x1804A7722 (unknown_libname_567.c)
 *     unknown_libname_901 @ 0x1804A9DCB (unknown_libname_901.c)
 *     sub_18059E77E @ 0x18059E77E (sub_18059E77E.c)
 *     unknown_libname_654 @ 0x18059E796 (unknown_libname_654.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18028A1E0(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteObject(v1);
  return result;
}
