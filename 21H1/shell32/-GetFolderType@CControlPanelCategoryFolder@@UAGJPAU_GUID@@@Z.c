/*
 * XREFs of ?GetFolderType@CControlPanelCategoryFolder@@UAGJPAU_GUID@@@Z @ 0x6996C940
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelCategoryFolder::GetFolderType(CControlPanelCategoryFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = FOLDERTYPEID_ControlPanelCategory;
  return result;
}
