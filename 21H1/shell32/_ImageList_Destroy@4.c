/*
 * XREFs of _ImageList_Destroy@4 @ 0x69955220
 * Callers:
 *     ?_ClearValues@CIconListControl@@AAEXXZ @ 0x698BE1F2 (-_ClearValues@CIconListControl@@AAEXXZ.c)
 *     ?_InitializeLists@CIconListControl@@AAEJI@Z @ 0x698F70A1 (-_InitializeLists@CIconListControl@@AAEJI@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     ??1CScopeDialog@@AAE@XZ @ 0x69A54C75 (--1CScopeDialog@@AAE@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z @ 0x69A5E53E (-ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z.c)
 *     ??1CBooleanCheckMarkControl@@EAE@XZ @ 0x69B0CC5A (--1CBooleanCheckMarkControl@@EAE@XZ.c)
 *     ?OnDPIChanged@CIconListControl@@UAGJXZ @ 0x69B0D800 (-OnDPIChanged@CIconListControl@@UAGJXZ.c)
 *     ?InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z @ 0x69B9B6F0 (-InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IAEXXZ @ 0x69B9BCBE (-OnDPIChanged@CRegTreeOptions@@IAEXXZ.c)
 *     ?Release@CRegTreeOptions@@UAGKXZ @ 0x69B9BF60 (-Release@CRegTreeOptions@@UAGKXZ.c)
 *     ??1CViewSlider@@UAE@XZ @ 0x69BACF62 (--1CViewSlider@@UAE@XZ.c)
 *     ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F (-EnsureImageList@CPinPropertyControl@@AAEJXZ.c)
 *     ?OnDPIChanged@CPinPropertyControl@@EAGJXZ @ 0x69BB1470 (-OnDPIChanged@CPinPropertyControl@@EAGJXZ.c)
 *     ??1CFolderMenu@@EAE@XZ @ 0x69BB4B5C (--1CFolderMenu@@EAE@XZ.c)
 *     ??1CRatingsControl@@EAE@XZ @ 0x69BB9B15 (--1CRatingsControl@@EAE@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  int (__thiscall *v1)(_DWORD, HIMAGELIST); // esi

  v1 = (int (__thiscall *)(_DWORD, HIMAGELIST))dword_69D42DA0;
  if ( dword_69D42DA0 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42DA0, "ImageList_Destroy");
    v1 = (int (__thiscall *)(_DWORD, HIMAGELIST))dword_69D42DA0;
  }
  if ( v1 )
    return v1(v1, himl);
  else
    return 0;
}
