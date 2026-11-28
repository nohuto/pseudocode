/*
 * XREFs of ?_OnDefViewMode@CNetFolderViewCB@@AAEJKPAW4FOLDERVIEWMODE@@@Z @ 0x69C60B36
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UAGJIIJ@Z @ 0x69C60970 (-RealMessage@CNetFolderViewCB@@UAGJIIJ@Z.c)
 *     ?_OnGetDeferredViewSettings@CNetFolderViewCB@@AAEJKPAUSFVM_DEFERRED_VIEW_SETTINGS@@@Z @ 0x69C60BAA (-_OnGetDeferredViewSettings@CNetFolderViewCB@@AAEJKPAUSFVM_DEFERRED_VIEW_SETTINGS@@@Z.c)
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YGHXZ @ 0x698F30C8 (-IsOS_OS_SERVERADMINUI@@YGHXZ.c)
 */

int __thiscall CNetFolderViewCB::_OnDefViewMode(CNetFolderViewCB *this, unsigned int a2, enum FOLDERVIEWMODE *a3)
{
  *a3 = IsOS_OS_SERVERADMINUI() ? FVM_DETAILS : FVM_TILE;
  return 0;
}
