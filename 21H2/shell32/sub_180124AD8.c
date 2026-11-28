/*
 * XREFs of sub_180124AD8 @ 0x180124AD8
 * Callers:
 *     sub_180542A44 @ 0x180542A44 (sub_180542A44.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180124AD8(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
