/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AAEXXZ @ 0x69BAD176
 * Callers:
 *     ?Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z @ 0x69BAD988 (-Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z @ 0x69A8F19B (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z.c)
 *     ?SliderPosFromViewMode@@YGHIH@Z @ 0x69BADAF6 (-SliderPosFromViewMode@@YGHIH@Z.c)
 */

void __thiscall CViewSlider::ComputeSnapSpotsAndSizes(struct HWND__ **this)
{
  int *v2; // [esp+0h] [ebp-Ch]
  int *v3; // [esp+0h] [ebp-Ch]
  int *v4; // [esp+0h] [ebp-Ch]
  unsigned int v5; // [esp+0h] [ebp-Ch]
  unsigned int v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+0h] [ebp-Ch]
  unsigned int v12; // [esp+0h] [ebp-Ch]
  int *v13; // [esp+4h] [ebp-8h]
  int *v14; // [esp+4h] [ebp-8h]
  int *v15; // [esp+4h] [ebp-8h]
  int v16; // [esp+4h] [ebp-8h]
  int v17; // [esp+4h] [ebp-8h]
  int v18; // [esp+4h] [ebp-8h]
  int v19; // [esp+4h] [ebp-8h]
  int v20; // [esp+4h] [ebp-8h]
  int v21; // [esp+4h] [ebp-8h]
  int v22; // [esp+4h] [ebp-8h]
  int v23; // [esp+4h] [ebp-8h]

  g_fMetricsCalculated = 0;
  g_sButton = 125;
  dword_69D433A8 = 30;
  g_sSlider = 27;
  dword_69D433A0 = 255;
  g_sDefaultDropDown = 158;
  nHeight = 265;
  g_nButtonPadding = 8;
  g_nStartX = 7;
  g_nSliderTop.unused = 5;
  SHLogicalToPhysicalDPI(this[7], &g_sButton);
  SHLogicalToPhysicalDPI(this[7], &g_sSlider);
  SHLogicalToPhysicalDPI(this[7], &g_sDefaultDropDown);
  SHLogicalToPhysicalDPI(&g_nButtonPadding, 0, v2, v13);
  SHLogicalToPhysicalDPI(&g_nStartX, 0, v3, v14);
  SHLogicalToPhysicalDPI(0, &g_nSliderTop, v4, v15);
  g_rguSnapSpots = (unsigned int *)SliderPosFromViewMode(v5, v16);
  dword_69D46CBC = SliderPosFromViewMode(v6, v17);
  dword_69D46CC0 = SliderPosFromViewMode(v7, v18);
  dword_69D46CC4 = SliderPosFromViewMode(v8, v19);
  dword_69D46CC8 = SliderPosFromViewMode(v9, v20);
  dword_69D46CCC = SliderPosFromViewMode(v10, v21);
  dword_69D46CD0 = SliderPosFromViewMode(v11, v22);
  dword_69D46CD4 = SliderPosFromViewMode(v12, v23);
  g_fMetricsCalculated = 1;
}
