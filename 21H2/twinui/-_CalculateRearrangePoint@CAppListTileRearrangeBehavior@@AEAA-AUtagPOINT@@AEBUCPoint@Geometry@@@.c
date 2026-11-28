/*
 * XREFs of ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18029AE6C
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18029AA00 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18029AB60 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180414530 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        const struct tagPOINT *a3)
{
  DirectUI::Element *v3; // rbx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v7; // rdi
  struct DirectUI::Element *TopLevel; // rax
  unsigned __int64 ElementExtent; // rax
  LONG x; // ecx
  LONG y; // ecx
  unsigned __int64 v12; // rax
  struct tagPOINT v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h]

  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  Parent = DirectUI::Element::GetParent(v3);
  v14.x = 0;
  v14.y = 0;
  v7 = Parent;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  DirectUI::Element::MapElementPoint(v7, TopLevel, a3, &v14);
  ElementExtent = (unsigned __int64)DUI_GetElementExtent(v7);
  x = v14.x;
  if ( v14.x >= 0 )
  {
    if ( v14.x > (int)ElementExtent )
      x = ElementExtent;
    LODWORD(v15) = x;
  }
  else
  {
    LODWORD(v15) = 0;
  }
  y = v14.y;
  if ( v14.y >= 0 )
  {
    v12 = HIDWORD(ElementExtent);
    if ( v14.y > (int)v12 )
      y = v12;
    HIDWORD(v15) = y;
  }
  else
  {
    HIDWORD(v15) = 0;
  }
  *(_QWORD *)a2 = v15;
  return (struct tagPOINT)a2;
}
