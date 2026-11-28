/*
 * XREFs of _ImageList_Create@20 @ 0x699552F4
 * Callers:
 *     ?SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C0F24 (-SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?_InitializeLists@CIconListControl@@AAEJI@Z @ 0x698F70A1 (-_InitializeLists@CIconListControl@@AAEJI@Z.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z @ 0x69A5E53E (-ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IAEXXZ @ 0x69B9A8C8 (-CreateStandardImageList@CRegTreeOptions@@IAEXXZ.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F (-EnsureImageList@CPinPropertyControl@@AAEJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  int (__thiscall *v5)(_DWORD, int, int, UINT, int, int); // esi

  v5 = (int (__thiscall *)(_DWORD, int, int, UINT, int, int))dword_69D42D94;
  if ( dword_69D42D94 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42D94, "ImageList_Create");
    v5 = (int (__thiscall *)(_DWORD, int, int, UINT, int, int))dword_69D42D94;
  }
  if ( v5 )
    return (HIMAGELIST)v5(v5, cx, cy, flags, cInitial, cGrow);
  else
    return 0;
}
