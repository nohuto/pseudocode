/*
 * XREFs of ?OnPropertyChanged@QuickLinkTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B280
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037AAB0 (-OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?s_SetTileTooltip@@YGXPAVElement@DirectUI@@@Z @ 0x1037BC22 (-s_SetTileTooltip@@YGXPAVElement@DirectUI@@@Z.c)
 */

void __thiscall QuickLinkTile::OnPropertyChanged(
        QuickLinkTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  int v7; // [esp+0h] [ebp-4h]
  struct DirectUI::Element *v8; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v6, v7, savedregs) )
    s_SetTileTooltip(v8);
  AnimatedTouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
