/*
 * XREFs of sub_1803F4CF0 @ 0x1803F4CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F82D8 @ 0x1803F82D8 (sub_1803F82D8.c)
 */

void __fastcall sub_1803F4CF0(__int64 a1, DirectUI::Element *a2, DirectUI::Element *a3)
{
  if ( a2 && (unsigned __int8)((__int64 (*)(void))sub_1803F82D8)() )
    DirectUI::Element::SetSelected(a2, 0);
  if ( a3 )
  {
    if ( (unsigned __int8)sub_1803F82D8(a1, a3) )
    {
      DirectUI::Element::SetSelected(a3, 1);
      *(_QWORD *)(a1 + 360) = a3;
    }
  }
}
