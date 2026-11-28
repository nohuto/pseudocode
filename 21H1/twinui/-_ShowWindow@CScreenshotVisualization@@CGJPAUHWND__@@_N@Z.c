/*
 * XREFs of ?_ShowWindow@CScreenshotVisualization@@CGJPAUHWND__@@_N@Z @ 0x103FC542
 * Callers:
 *     ?Show@CScreenshotVisualization@@SGJPBUCRect@Geometry@@@Z @ 0x103FB9A4 (-Show@CScreenshotVisualization@@SGJPBUCRect@Geometry@@@Z.c)
 *     ?_Hide@CScreenshotVisualization@@CGJPAUHWND__@@@Z @ 0x103FBE8A (-_Hide@CScreenshotVisualization@@CGJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScreenshotVisualization::_ShowWindow(HWND a1, unsigned __int8 a2)
{
  HWND v3; // ebx
  HRESULT v4; // esi
  DWM_TIMING_INFO *v6; // [esp+0h] [ebp-14h]
  MilMatrix3x2D *v7; // [esp+4h] [ebp-10h]

  v3 = (HWND)(a2 != 0 ? 66 : 81);
  v4 = DwmpBeginTransitionRequest(v3, v6);
  if ( v4 >= 0 )
  {
    v4 = DwmpTransitionWindow(
           (UINT)a1,
           (UUID *)((a2 != 0 ? 27 : 67) | ((unsigned int)&loc_10100000 + 0x20000000 * (a2 ^ 1))));
    if ( v4 >= 0 )
    {
      ShowWindow(a1, 8 * a2);
      UpdateWindow(a1);
    }
    DwmpEndTransitionRequest((UINT)v3, v7);
  }
  return v4;
}
