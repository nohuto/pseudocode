/*
 * XREFs of sub_18034B248 @ 0x18034B248
 * Callers:
 *     sub_1801E7BE0 @ 0x1801E7BE0 (sub_1801E7BE0.c)
 *     sub_18034AE34 @ 0x18034AE34 (sub_18034AE34.c)
 * Callees:
 *     sub_18034AD44 @ 0x18034AD44 (sub_18034AD44.c)
 *     sub_18034B780 @ 0x18034B780 (sub_18034B780.c)
 */

__int64 __fastcall sub_18034B248(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax

  v4 = sub_18034AD44(a1, a2, a3);
  if ( v4 >= 0 )
  {
    v4 = sub_18034B780(*a3);
    if ( v4 < 0
      || ((v5 = *a3, v6 = StrToID(L"NavPanel"), (Descendent = DirectUI::Element::FindDescendent(v5, v6)) == 0LL)
        ? (v4 = -2147467259)
        : (v4 = DirectUI::Element::SetAccRole(Descendent, 16)),
          v4 < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v4;
}
