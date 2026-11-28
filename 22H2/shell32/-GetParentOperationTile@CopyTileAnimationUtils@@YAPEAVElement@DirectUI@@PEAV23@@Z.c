/*
 * XREFs of ?GetParentOperationTile@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@@Z @ 0x18047415C
 * Callers:
 *     ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z @ 0x1803267A0 (-NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CopyTileAnimationUtils::GetParentOperationTile(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  __int16 v3; // ax
  __int64 v4; // rdi
  DirectUI::Element *v5; // rcx
  __int16 v6; // bp
  DirectUI::Element *Parent; // rax
  CopyTileAnimationUtils *v8; // rbx

  v3 = StrToID(L"eltTileArea");
  v4 = 0LL;
  v5 = this;
  v6 = v3;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(v5);
    v8 = Parent;
    if ( !Parent )
      break;
    if ( DirectUI::Element::GetID(Parent) == v6 )
      return this;
    this = v8;
    v5 = v8;
  }
  return (struct DirectUI::Element *)v4;
}
