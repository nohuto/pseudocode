/*
 * XREFs of ?GetDPIAdjustedLogicalSize@@YGHPAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x698E1607
 * Callers:
 *     _SHELL32_GetDPIAdjustedLogicalSize@12 @ 0x698E15F0 (_SHELL32_GetDPIAdjustedLogicalSize@12.c)
 *     ?SetViewModeAndIconSize@CDefView@@UAGJW4FOLDERVIEWMODE@@H@Z @ 0x69A45A70 (-SetViewModeAndIconSize@CDefView@@UAGJW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     __o_ceil @ 0x6997CDAA (__o_ceil.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20 (-IsHighDPI@@YGHPAUHWND__@@@Z.c)
 */

int __fastcall GetDPIAdjustedLogicalSize(int a1, int a2, int a3)
{
  int v3; // esi
  int v5; // esi
  int v6; // esi
  HWND v7; // [esp+8h] [ebp-14h]
  int *v8; // [esp+8h] [ebp-14h]
  int *v9; // [esp+8h] [ebp-14h]
  int *v10; // [esp+Ch] [ebp-10h]
  int *v11; // [esp+Ch] [ebp-10h]
  float v12; // [esp+10h] [ebp-Ch]
  float v13; // [esp+10h] [ebp-Ch]
  float v14; // [esp+10h] [ebp-Ch]

  v3 = a2;
  if ( a2 > 96 && IsHighDPI(v7) )
  {
    SHLogicalToPhysicalDPI(0, v8, v10);
    SHPhysicalToLogicalDPI(0, v9, v11);
    v5 = v3 - 96;
    if ( a3 )
    {
      v6 = MulDiv(v5, 160, 160);
      v12 = (float)160;
      v13 = 160.0 / v12;
      v14 = _o_ceil(COERCE_UNSIGNED_INT64(v13), HIDWORD(COERCE_UNSIGNED_INT64(v13)));
      if ( v6 < 160 - (int)v14 )
      {
        if ( v6 <= (int)v14 )
          v6 = 0;
      }
      else
      {
        v6 = 160;
      }
    }
    else
    {
      v6 = MulDiv(v5, 160, 160);
    }
    return v6 + 96;
  }
  return v3;
}
