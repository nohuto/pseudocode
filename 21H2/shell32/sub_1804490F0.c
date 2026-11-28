/*
 * XREFs of sub_1804490F0 @ 0x1804490F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1804490F0(DirectUI::Element *a1, __int64 a2)
{
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
