/*
 * XREFs of _ImageList_Draw@24 @ 0x69CEE41F
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?_EditWndProc@CScopeDialog@@AAGJPAUHWND__@@IIJ@Z @ 0x69A5725B (-_EditWndProc@CScopeDialog@@AAGJPAUHWND__@@IIJ@Z.c)
 *     _DrawMenuItem@20 @ 0x69A78590 (_DrawMenuItem@20.c)
 *     ?SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z @ 0x69AA0EC8 (-SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DBD0 (-WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69BB14B0 (-v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA8D1 (-_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA9C9 (-_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall ImageList_Draw(HIMAGELIST himl, int i, HDC hdcDst, int x, int y, UINT fStyle)
{
  int (__thiscall *v6)(_DWORD, HIMAGELIST, int, HDC, int, int, UINT); // esi

  v6 = (int (__thiscall *)(_DWORD, HIMAGELIST, int, HDC, int, int, UINT))dword_69D42D88;
  if ( dword_69D42D88 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42D88, "ImageList_Draw");
    v6 = (int (__thiscall *)(_DWORD, HIMAGELIST, int, HDC, int, int, UINT))dword_69D42D88;
  }
  if ( v6 )
    return v6(v6, himl, i, hdcDst, x, y, fStyle);
  else
    return 0;
}
