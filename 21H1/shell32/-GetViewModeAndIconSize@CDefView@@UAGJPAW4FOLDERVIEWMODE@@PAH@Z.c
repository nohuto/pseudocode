/*
 * XREFs of ?GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z @ 0x698E1590
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 *     __o_ceil @ 0x6997CDAA (__o_ceil.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20 (-IsHighDPI@@YGHPAUHWND__@@@Z.c)
 */

int __stdcall CDefView::GetViewModeAndIconSize(CDefView *this, enum FOLDERVIEWMODE *a2, int *a3)
{
  int LogicalImageSize; // edi
  int v5; // edi
  int v6; // eax
  struct IViewSettings *v7; // [esp+8h] [ebp-18h]
  struct IViewSettings *v8; // [esp+8h] [ebp-18h]
  HWND v9; // [esp+8h] [ebp-18h]
  int *v10; // [esp+8h] [ebp-18h]
  int *v11; // [esp+Ch] [ebp-14h]
  int *v12; // [esp+Ch] [ebp-14h]
  float v13; // [esp+14h] [ebp-Ch]
  float v14; // [esp+14h] [ebp-Ch]
  float v15; // [esp+14h] [ebp-Ch]

  *a2 = IViewSettings_GetViewMode(v7);
  LogicalImageSize = IViewSettings_GetLogicalImageSize(v8);
  if ( LogicalImageSize > 96 && IsHighDPI(v9) )
  {
    SHLogicalToPhysicalDPI(0, (int *)v9, v11);
    SHPhysicalToLogicalDPI(0, v10, v12);
    v5 = MulDiv(LogicalImageSize - 96, 160, 160);
    v13 = (float)160;
    v14 = 160.0 / v13;
    v15 = _o_ceil(COERCE_UNSIGNED_INT64(v14), HIDWORD(COERCE_UNSIGNED_INT64(v14)));
    v6 = (int)v15;
    if ( v5 < 160 - v6 )
    {
      if ( v5 <= v6 )
        v5 = 0;
    }
    else
    {
      v5 = 160;
    }
    LogicalImageSize = v5 + 96;
  }
  *a3 = LogicalImageSize;
  if ( (*((_DWORD *)this + 112) & 0x10000000) != 0 )
    *a3 = IViewSettings_GetLogicalImageSize((struct IViewSettings *)v9);
  return 0;
}
