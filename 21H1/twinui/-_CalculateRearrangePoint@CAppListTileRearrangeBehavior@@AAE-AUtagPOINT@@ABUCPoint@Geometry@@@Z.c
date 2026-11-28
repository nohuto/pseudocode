/*
 * XREFs of ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7B7A
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B77F0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102B7990 (-StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YG?AUtagSIZE@@PAVElement@DirectUI@@@Z @ 0x103E1BD3 (-DUI_GetElementExtent@@YG-AUtagSIZE@@PAVElement@DirectUI@@@Z.c)
 */

const struct Geometry::CPoint *__thiscall CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        const struct tagPOINT *a3)
{
  DirectUI::Element *v3; // esi
  DirectUI::Element *Parent; // edi
  LONG cy; // ebx
  struct DirectUI::Element *TopLevel; // eax
  struct tagSIZE ElementExtent; // rax
  LONG cx; // ecx
  const struct Geometry::CPoint *result; // eax
  struct DirectUI::Element *v10; // [esp+0h] [ebp-14h]
  struct tagPOINT v11; // [esp+Ch] [ebp-8h] BYREF

  v3 = (DirectUI::Element *)*((_DWORD *)this + 7);
  Parent = DirectUI::Element::GetParent(v3);
  cy = 0;
  v11.x = 0;
  v11.y = 0;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  DirectUI::Element::MapElementPoint(Parent, TopLevel, a3, &v11);
  ElementExtent = DUI_GetElementExtent(v10);
  cx = ElementExtent.cx;
  if ( v11.x >= 0 )
  {
    if ( v11.x <= ElementExtent.cx )
      cx = v11.x;
  }
  else
  {
    cx = 0;
  }
  if ( v11.y >= 0 )
  {
    cy = ElementExtent.cy;
    if ( v11.y <= ElementExtent.cy )
      cy = v11.y;
  }
  result = a2;
  *((_DWORD *)a2 + 1) = cy;
  *(_DWORD *)a2 = cx;
  return result;
}
