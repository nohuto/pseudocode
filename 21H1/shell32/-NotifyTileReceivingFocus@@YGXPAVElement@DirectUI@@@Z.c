/*
 * XREFs of ?NotifyTileReceivingFocus@@YGXPAVElement@DirectUI@@@Z @ 0x69B1E32E
 * Callers:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetParentOperationTile@CopyTileAnimationUtils@@YGPAVElement@DirectUI@@PAV23@@Z @ 0x69C20517 (-GetParentOperationTile@CopyTileAnimationUtils@@YGPAVElement@DirectUI@@PAV23@@Z.c)
 */

void __thiscall NotifyTileReceivingFocus(struct DirectUI::Element *this)
{
  struct DirectUI::Element *ParentOperationTile; // eax
  CopyTileAnimationUtils *v3; // [esp+0h] [ebp-20h]
  struct DirectUI::Element *v4[6]; // [esp+4h] [ebp-1Ch] BYREF

  ParentOperationTile = CopyTileAnimationUtils::GetParentOperationTile(v3, v4[0]);
  if ( ParentOperationTile )
  {
    v4[1] = (struct DirectUI::Element *)NotifyTileChangingFocusUID;
    v4[0] = ParentOperationTile;
    v4[5] = this;
    DirectUI::Element::FireEvent(ParentOperationTile, (struct DirectUI::Event *)v4, 1, 0);
  }
}
