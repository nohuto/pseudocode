/*
 * XREFs of ?_OnGetMinMaxInfo@COperationStatusService@@AAEXPAUtagMINMAXINFO@@@Z @ 0x69B27921
 * Callers:
 *     ?OnMessage@COperationStatusService@@EAEJIIJPAJ@Z @ 0x69B1F9C0 (-OnMessage@COperationStatusService@@EAEJIIJPAJ@Z.c)
 * Callees:
 *     ?_CalculateMinTileAreaHeight@COperationStatusService@@AAEHXZ @ 0x69B227A8 (-_CalculateMinTileAreaHeight@COperationStatusService@@AAEHXZ.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AAE?AUtagSIZE@@XZ @ 0x69B22BB2 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AAE-AUtagSIZE@@XZ.c)
 */

void __thiscall COperationStatusService::_OnGetMinMaxInfo(DirectUI::Element **this, struct tagMINMAXINFO *a2)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // edi
  const struct tagSIZE *DesiredSize; // esi
  unsigned int v6; // eax
  int Width; // eax
  LONG v8; // eax
  int v9; // [esp+4h] [ebp-Ch] BYREF
  int v10; // [esp+8h] [ebp-8h]
  COperationStatusService *v11; // [esp+Ch] [ebp-4h]

  v11 = (COperationStatusService *)this;
  if ( a2 )
  {
    v2 = this[32];
    if ( v2 )
    {
      v3 = StrToID(L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(v2, v3);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      COperationStatusService::_CalculateTileToWindowAdjustment((DirectUI::Element **)v11, &v9);
      v6 = COperationStatusService::_CalculateMinTileAreaHeight(v11);
      a2->ptMinTrackSize.y = v10 + v6;
      a2->ptMaxTrackSize.y = v10 + DesiredSize->cy;
      Width = DirectUI::Element::GetWidth(Descendent);
      v8 = v9 + Width;
      a2->ptMaxTrackSize.x = v8;
      a2->ptMinTrackSize.x = v8;
    }
  }
}
