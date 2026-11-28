/*
 * XREFs of sub_18047535C @ 0x18047535C
 * Callers:
 *     sub_180327B90 @ 0x180327B90 (sub_180327B90.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *__fastcall sub_18047535C(DirectUI::Element *a1)
{
  __int16 v2; // ax
  __int64 v3; // rdi
  DirectUI::Element *v4; // rcx
  __int16 v5; // bp
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v7; // rbx

  v2 = StrToID(L"eltTileArea");
  v3 = 0LL;
  v4 = a1;
  v5 = v2;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(v4);
    v7 = Parent;
    if ( !Parent )
      break;
    if ( DirectUI::Element::GetID(Parent) == v5 )
      return a1;
    a1 = v7;
    v4 = v7;
  }
  return (DirectUI::Element *)v3;
}
