/*
 * XREFs of ?GetParentOperationTile@CopyTileAnimationUtils@@YGPAVElement@DirectUI@@PAV23@@Z @ 0x69C20517
 * Callers:
 *     ?NotifyTileReceivingFocus@@YGXPAVElement@DirectUI@@@Z @ 0x69B1E32E (-NotifyTileReceivingFocus@@YGXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall CopyTileAnimationUtils::GetParentOperationTile(DirectUI::Element *ecx0)
{
  int v2; // edi
  DirectUI::Element *i; // ecx
  DirectUI::Element *Parent; // eax
  DirectUI::Element *v5; // esi
  __int16 v7; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v7 = StrToID(L"eltTileArea");
  for ( i = ecx0; ; i = v5 )
  {
    Parent = DirectUI::Element::GetParent(i);
    v5 = Parent;
    if ( !Parent )
      break;
    if ( DirectUI::Element::GetID(Parent) == v7 )
      return ecx0;
    ecx0 = v5;
  }
  return (struct DirectUI::Element *)v2;
}
