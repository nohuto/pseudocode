/*
 * XREFs of _ImageList_GetIconSize@12 @ 0x69CEE50F
 * Callers:
 *     ?v_CalcWidth@CMenuToolbarBase@@MAEXPAH0@Z @ 0x698CFE20 (-v_CalcWidth@CMenuToolbarBase@@MAEXPAH0@Z.c)
 *     _DrawMenuItem@20 @ 0x69A78590 (_DrawMenuItem@20.c)
 *     _MeasureMenuItem@16 @ 0x69A78870 (_MeasureMenuItem@16.c)
 *     ?GetSize@CBooleanCheckMarkControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D1F0 (-GetSize@CBooleanCheckMarkControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DBD0 (-WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69BB14B0 (-v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_CalcWidth@CSFToolbar@@MAEXPAH0@Z @ 0x69CDB2B0 (-v_CalcWidth@CSFToolbar@@MAEXPAH0@Z.c)
 *     ?GetTBImageListWidth@@YGHPAUHWND__@@@Z @ 0x69CDEFD9 (-GetTBImageListWidth@@YGHPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall ImageList_GetIconSize(HIMAGELIST himl, int *cx, int *cy)
{
  int (__thiscall *v3)(_DWORD, HIMAGELIST, int *, int *); // esi

  v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, int *, int *))dword_69D43408;
  if ( dword_69D43408 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D43408, "ImageList_GetIconSize");
    v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, int *, int *))dword_69D43408;
  }
  if ( v3 )
    return v3(v3, himl, cx, cy);
  else
    return 0;
}
