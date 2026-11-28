/*
 * XREFs of ?AtlHiMetricToPixel@ATL@@YGXPBUtagSIZE@@PAU2@@Z @ 0x69C7DBA2
 * Callers:
 *     ?GetZoomInfo@CComControlBase@ATL@@QAEXAAUATL_DRAWINFO@@@Z @ 0x69C8014B (-GetZoomInfo@CComControlBase@ATL@@QAEXAAUATL_DRAWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::AtlHiMetricToPixel(_DWORD *a1, int *a2)
{
  HDC DC; // eax
  HDC v3; // esi
  int DeviceCaps; // edi
  int v5; // ebx

  DC = GetDC(0);
  v3 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v5 = GetDeviceCaps(v3, 90);
    ReleaseDC(0, v3);
  }
  else
  {
    DeviceCaps = 1;
    v5 = 1;
  }
  *a2 = (DeviceCaps * *a1 + 1270) / 2540;
  a2[1] = (v5 * a1[1] + 1270) / 2540;
}
