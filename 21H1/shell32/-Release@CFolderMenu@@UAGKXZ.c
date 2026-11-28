/*
 * XREFs of ?Release@CFolderMenu@@UAGKXZ @ 0x69BB53E0
 * Callers:
 *     ?Release@CFolderMenu@@W7AGKXZ @ 0x699AF9B0 (-Release@CFolderMenu@@W7AGKXZ.c)
 *     ?Release@CFolderMenu@@WBA@AGKXZ @ 0x699AF9C0 (-Release@CFolderMenu@@WBA@AGKXZ.c)
 *     ?Release@CFolderMenu@@WBE@AGKXZ @ 0x699AF9D0 (-Release@CFolderMenu@@WBE@AGKXZ.c)
 *     ?Release@CFolderMenu@@WBI@AGKXZ @ 0x699AF9E0 (-Release@CFolderMenu@@WBI@AGKXZ.c)
 *     ?Release@CFolderMenu@@WM@AGKXZ @ 0x699AF9F0 (-Release@CFolderMenu@@WM@AGKXZ.c)
 *     ?CreateInstance@CFolderMenu@@SGJPAUIShellFolder@@IHPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB4CA0 (-CreateInstance@CFolderMenu@@SGJPAUIShellFolder@@IHPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _CEnumExplorerCommandOnMenu_CreateInstance@12 @ 0x69BB68D0 (_CEnumExplorerCommandOnMenu_CreateInstance@12.c)
 * Callees:
 *     ??_GCFolderMenu@@EAEPAXI@Z @ 0x69BB4C60 (--_GCFolderMenu@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CFolderMenu::Release(CFolderMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    CFolderMenu::`scalar deleting destructor'(this, 1);
  return v1;
}
