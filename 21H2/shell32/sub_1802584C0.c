/*
 * XREFs of sub_1802584C0 @ 0x1802584C0
 * Callers:
 *     unknown_libname_241 @ 0x18025D2E9 (unknown_libname_241.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802584C0(OLECHAR **a1)
{
  OLECHAR *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    SysFreeString(v1);
}
