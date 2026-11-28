/*
 * XREFs of sub_18034AF18 @ 0x18034AF18
 * Callers:
 *     sub_18034B0F0 @ 0x18034B0F0 (sub_18034B0F0.c)
 *     sub_18034B300 @ 0x18034B300 (sub_18034B300.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18034AF18(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DirectUI::Element::Release(v1);
  return (int)v1;
}
