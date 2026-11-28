/*
 * XREFs of ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AAEXPAVElement@DirectUI@@PAH1@Z @ 0x69B25428
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447 (-_OnTileSizeChange@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AAE?AUtagSIZE@@XZ @ 0x69B22BB2 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AAE-AUtagSIZE@@XZ.c)
 */

void __thiscall COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        int *a3,
        int *a4)
{
  const struct tagSIZE *DesiredSize; // esi
  int Width; // eax
  _DWORD v7[2]; // [esp+8h] [ebp-8h] BYREF

  DesiredSize = DirectUI::Element::GetDesiredSize(a2);
  COperationStatusService::_CalculateTileToWindowAdjustment(this, v7);
  *a4 = v7[1] + DesiredSize->cy;
  Width = DirectUI::Element::GetWidth(a2);
  *a3 = v7[0] + Width;
}
