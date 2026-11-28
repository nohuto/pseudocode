/*
 * XREFs of ?CreateHWND@CChartView@@UAEPAUHWND__@@PAU2@@Z @ 0x69C2D140
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 */

HWND __userpurge CChartView::CreateHWND@<eax>(int *a1@<edi>, HWND hWnd)
{
  int v3; // esi
  HWND Window; // eax
  HWND v5; // edi
  int *v7; // [esp+0h] [ebp-Ch]
  int nWidth; // [esp+4h] [ebp-8h] BYREF
  HWND__ v9; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( IsWindow(hWnd) )
  {
    nWidth = 395;
    v9.unused = 85;
    SHLogicalToPhysicalDPI(&nWidth, &v9, a1, v7);
    Window = SHFusionCreateWindowEx(
               0x80020u,
               L"CvChartWindow",
               &pszSubIdList,
               0x50000000u,
               0,
               0,
               nWidth,
               v9.unused,
               hWnd,
               0,
               g_hinst,
               0);
    v5 = Window;
    if ( Window )
    {
      if ( SetLayeredWindowAttributes(Window, 0, 0, 2u) )
        return v5;
      else
        DestroyWindow(v5);
    }
  }
  return (HWND)v3;
}
