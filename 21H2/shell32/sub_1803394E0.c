/*
 * XREFs of sub_1803394E0 @ 0x1803394E0
 * Callers:
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1803394E0(__int64 a1)
{
  unsigned int v1; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 65) )
  {
    if ( IsWindowVisible(*(HWND *)(a1 + 24)) )
    {
      Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 8));
      v4 = DirectUI::Element::GetParent(Parent);
      v5 = DirectUI::Element::GetParent(v4);
      v6 = DirectUI::Element::GetParent(v5);
      if ( DirectUI::Element::GetLayoutPos(v6) != -3 )
      {
        if ( SetLayeredWindowAttributes(*(HWND *)(a1 + 24), 0, 0, 1u) )
          *(_BYTE *)(a1 + 65) = 1;
        else
          return (unsigned int)sub_1800B4744();
      }
    }
  }
  return v1;
}
