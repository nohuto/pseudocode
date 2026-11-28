/*
 * XREFs of _ImageList_ReplaceIcon@12 @ 0x699552AB
 * Callers:
 *     ?SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C0F24 (-SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     ?_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z @ 0x69B0DE15 (-_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z @ 0x69B9BA30 (-LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F (-EnsureImageList@CPinPropertyControl@@AAEJXZ.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z @ 0x69C87074 (-OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  int (__thiscall *v3)(_DWORD, HIMAGELIST, int, HICON); // esi

  v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, int, HICON))dword_69D42DA4;
  if ( dword_69D42DA4 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42DA4, "ImageList_ReplaceIcon");
    v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, int, HICON))dword_69D42DA4;
  }
  if ( v3 )
    return v3(v3, himl, i, hicon);
  else
    return -1;
}
