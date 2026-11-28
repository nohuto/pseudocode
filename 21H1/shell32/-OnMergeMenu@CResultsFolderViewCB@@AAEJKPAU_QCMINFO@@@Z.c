/*
 * XREFs of ?OnMergeMenu@CResultsFolderViewCB@@AAEJKPAU_QCMINFO@@@Z @ 0x69BB375D
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z @ 0x69BB3AF0 (-RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CResultsFolderViewCB::OnMergeMenu(CResultsFolderViewCB *this, unsigned int a2, struct _QCMINFO *a3)
{
  UINT idCmdFirst; // esi
  HMENU hmenu; // edi
  int MenuItemCount; // esi
  HMENU SubMenu; // eax

  idCmdFirst = a3->idCmdFirst;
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
  return 0;
}
