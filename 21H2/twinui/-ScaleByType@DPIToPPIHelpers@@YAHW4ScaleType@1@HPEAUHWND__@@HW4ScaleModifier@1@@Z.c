/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180405EF4
 * Callers:
 *     s_DrawGlyph @ 0x1804040E0 (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x1804049E4 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x180405430 (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleByType(int a1, int a2, HWND a3, int a4)
{
  if ( a1 == 1 )
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0);
  else
    return DPIToPPIHelpers::ScaleBySpecificDPI(a2, a4, 0LL);
}
