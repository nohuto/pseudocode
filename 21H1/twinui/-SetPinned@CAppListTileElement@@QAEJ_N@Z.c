/*
 * XREFs of ?SetPinned@CAppListTileElement@@QAEJ_N@Z @ 0x102B56EA
 * Callers:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVE.c)
 *     ?OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x102B4F70 (-OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CAppListTileElement::SetPinned(CAppListTileElement *this, bool a2)
{
  struct DirectUI::Value *Bool; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  Bool = DirectUI::Value::CreateBool(1);
  v4 = Bool;
  if ( !Bool )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())CAppListTileElement::PinnedProp,
         1,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
