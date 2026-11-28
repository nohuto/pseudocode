/*
 * XREFs of sub_18006B1B0 @ 0x18006B1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18006B1B0(
        DirectUI::Layout *a1,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        int a5)
{
  if ( a3 == *((struct DirectUI::Element **)a1 + 5) )
    *((_QWORD *)a1 + 5) = 0LL;
  if ( a5 == 4 )
    *((_QWORD *)a1 + 5) = a3;
  DirectUI::Layout::OnLayoutPosChanged(a1, a2, a3, a4, a5);
}
