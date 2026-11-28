/*
 * XREFs of ?OnMergeMenu@CResultsFolderViewCB@@AEAAJKPEAU_QCMINFO@@@Z @ 0x1803E535C
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1803E5860 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180253970 (CDefFolderMenu_MergeMenu.c)
 */

__int64 __fastcall CResultsFolderViewCB::OnMergeMenu(CResultsFolderViewCB *this, __int64 a2, struct _QCMINFO *a3)
{
  UINT idCmdFirst; // edi
  HMENU hmenu; // rsi
  int MenuItemCount; // ebx
  HMENU SubMenu; // rax

  idCmdFirst = a3->idCmdFirst;
  CDefFolderMenu_MergeMenu(g_hinst, 0, 0, (__int64)a3);
  hmenu = a3->hmenu;
  DeleteMenu(a3->hmenu, idCmdFirst + 28698, 0);
  DeleteMenu(hmenu, idCmdFirst + 28700, 0);
  MenuItemCount = GetMenuItemCount(hmenu);
  while ( --MenuItemCount >= 0 )
  {
    SubMenu = GetSubMenu(hmenu, MenuItemCount);
    if ( SubMenu && !GetMenuItemCount(SubMenu) )
      DeleteMenu(hmenu, MenuItemCount, 0x400u);
  }
  return 0LL;
}
