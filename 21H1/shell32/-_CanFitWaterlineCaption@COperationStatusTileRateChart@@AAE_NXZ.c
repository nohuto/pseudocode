/*
 * XREFs of ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B22C6C
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z @ 0x69B2CC02 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2579C (-_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJXZ.c)
 */

bool __thiscall COperationStatusTileRateChart::_CanFitWaterlineCaption(DirectUI::Element **this)
{
  int Height; // eax
  int SystemFontHeight; // edi
  int v4; // ebx
  int *v6; // [esp+0h] [ebp-18h]
  int *v7; // [esp+0h] [ebp-18h]
  int *v8; // [esp+4h] [ebp-14h]
  int *v9; // [esp+4h] [ebp-14h]
  HWND__ v10; // [esp+Ch] [ebp-Ch] BYREF
  HWND__ v11; // [esp+10h] [ebp-8h] BYREF

  Height = DirectUI::Element::GetHeight(this[1]);
  SystemFontHeight = (int)this[32];
  v4 = Height - 9;
  if ( SystemFontHeight <= 0 )
    SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight((COperationStatusTileRateChart *)this);
  v11.unused = 3;
  SHLogicalToPhysicalDPI(0, &v11, v6, v8);
  v10.unused = 2;
  SHLogicalToPhysicalDPI(0, &v10, v7, v9);
  return SystemFontHeight + v11.unused + v10.unused < v4;
}
