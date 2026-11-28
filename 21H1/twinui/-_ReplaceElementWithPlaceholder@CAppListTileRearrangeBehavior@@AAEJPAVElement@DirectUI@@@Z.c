/*
 * XREFs of ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z @ 0x102B7C63
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102B7990 (-StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@_N@Z @ 0x102B7E2A (-_SetElementLayered@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@_N@Z.c)
 *     ?DUI_GetElementExtent@@YG?AUtagSIZE@@PAVElement@DirectUI@@@Z @ 0x103E1BD3 (-DUI_GetElementExtent@@YG-AUtagSIZE@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YG?AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x103E1CA1 (-DUI_GetLocation@@YG-AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

int __thiscall CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  DirectUI::Element *Parent; // edi
  struct DirectUI::Element **v4; // esi
  int v5; // eax
  int LayoutPos; // eax
  int v7; // eax
  int v8; // eax
  int Width; // eax
  int Height; // eax
  int Index; // eax
  CAppListTileRearrangeBehavior *v12; // ecx
  int v13; // edi
  __int64 Location; // kr00_8
  struct tagSIZE ElementExtent; // kr08_8
  struct DirectUI::Element *v17; // [esp+0h] [ebp-1Ch]
  DirectUI::Element *v18; // [esp+Ch] [ebp-10h]
  unsigned int v19; // [esp+10h] [ebp-Ch] BYREF
  LONG cy; // [esp+14h] [ebp-8h]
  int v21; // [esp+18h] [ebp-4h]

  v19 = 0;
  Parent = DirectUI::Element::GetParent(a2);
  v18 = Parent;
  DirectUI::Element::StartDefer(Parent, &v19);
  v4 = (struct DirectUI::Element **)((char *)this + 112);
  v5 = DirectUI::Element::Create(0, Parent, 0, v4);
  if ( v5 < 0 )
  {
    v13 = v5;
  }
  else
  {
    LayoutPos = DirectUI::Element::GetLayoutPos(a2);
    DirectUI::Element::SetLayoutPos(*v4, LayoutPos);
    v7 = DirectUI::Element::GetX(a2);
    DirectUI::Element::SetX(*v4, v7);
    v8 = DirectUI::Element::GetY(a2);
    DirectUI::Element::SetY(*v4, v8);
    Width = DirectUI::Element::GetWidth(a2);
    DirectUI::Element::SetWidth(*v4, Width);
    Height = DirectUI::Element::GetHeight(a2);
    DirectUI::Element::SetHeight(*v4, Height);
    DirectUI::Element::SetVisible(*v4, 0);
    Index = DirectUI::Element::GetIndex(a2);
    v13 = DirectUI::Element::Insert(Parent, *v4, Index + 1);
    v21 = v13;
    if ( v13 < 0 )
    {
      DirectUI::Element::Destroy(*v4, 0);
      *v4 = 0;
    }
    else
    {
      CAppListTileRearrangeBehavior::_SetElementLayered(v12, a2, 1);
      Location = DUI_GetLocation(a2);
      ElementExtent = DUI_GetElementExtent(v17);
      cy = ElementExtent.cy;
      DirectUI::Element::SetLayoutPos(a2, -2);
      DirectUI::Element::SetX(a2, Location);
      DirectUI::Element::SetY(a2, SHIDWORD(Location));
      DirectUI::Element::SetWidth(a2, ElementExtent.cx);
      DirectUI::Element::SetHeight(a2, cy);
      v13 = v21;
    }
  }
  if ( v19 )
    DirectUI::Element::EndDefer(v18, v19);
  return v13;
}
