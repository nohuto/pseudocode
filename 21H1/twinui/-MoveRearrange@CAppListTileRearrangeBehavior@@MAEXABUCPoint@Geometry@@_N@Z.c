/*
 * XREFs of ?MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B77F0
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102AFA20 (-MoveRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7A79 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE-AUtagPOINT@@ABUCPoin.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7B7A (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AAE-AUtagPOINT@@ABUCPoint@Geometry@@@Z.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AAEXABUCPoint@Geometry@@@Z @ 0x102B7E96 (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AAEXABUCPoint@Geometry@@@Z.c)
 *     ?DUI_GetLocation@@YG?AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x103E1CA1 (-DUI_GetLocation@@YG-AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __thiscall CAppListTileRearrangeBehavior::MoveRearrange(
        CAppListTileRearrangeBehavior *this,
        struct tagPOINT *a2,
        bool a3)
{
  int *x; // eax
  int v5; // esi
  int v6; // edi
  __int64 Location; // rax
  int v8; // ecx
  int *v9; // eax
  DirectUI::Element *v10; // esi
  int v11; // edi
  const struct Geometry::CPoint *v12; // ecx
  _BYTE v13[8]; // [esp+Ch] [ebp-14h] BYREF
  _DWORD v14[2]; // [esp+14h] [ebp-Ch] BYREF
  DirectUI::Element *v15; // [esp+1Ch] [ebp-4h]

  v15 = (DirectUI::Element *)*((_DWORD *)this + 7);
  x = (int *)CAppListTileRearrangeBehavior::_CalculateRearrangePoint(this, (const struct Geometry::CPoint *)v14).x;
  v5 = *x;
  v6 = x[1];
  Location = DUI_GetLocation(v15);
  v8 = Location + v5 - *((_DWORD *)this + 30);
  *((_DWORD *)this + 30) = v5;
  v14[0] = v8;
  LODWORD(Location) = v6 - *((_DWORD *)this + 31);
  *((_DWORD *)this + 31) = v6;
  v14[1] = HIDWORD(Location) + Location;
  v9 = (int *)CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
                this,
                (const struct Geometry::CPoint *)v13).x;
  v10 = v15;
  v11 = v9[1];
  if ( DirectUI::Element::SetX(v15, *v9) >= 0 )
    DirectUI::Element::SetY(v10, v11);
  CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(this, v12);
  CRearrangeBehavior::MoveRearrange(this, a2, a3);
}
