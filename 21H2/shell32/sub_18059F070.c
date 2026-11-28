/*
 * XREFs of sub_18059F070 @ 0x18059F070
 * Callers:
 *     sub_18059F334 @ 0x18059F334 (sub_18059F334.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18059F070(__int64 a1)
{
  DirectUI::Element **v1; // rax
  DirectUI::Element *v2; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(DirectUI::Element ***)a1;
    v2 = **(DirectUI::Element ***)a1;
    if ( v2 )
      LODWORD(v1) = DirectUI::Element::Destroy(v2, 1);
  }
  return (int)v1;
}
