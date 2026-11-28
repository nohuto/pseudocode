/*
 * XREFs of ?_OnGetDeferredViewSettings@CNetFolderViewCB@@AAEJKPAUSFVM_DEFERRED_VIEW_SETTINGS@@@Z @ 0x69C60BAA
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UAGJIIJ@Z @ 0x69C60970 (-RealMessage@CNetFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_OnDefViewMode@CNetFolderViewCB@@AAEJKPAW4FOLDERVIEWMODE@@@Z @ 0x69C60B36 (-_OnDefViewMode@CNetFolderViewCB@@AAEJKPAW4FOLDERVIEWMODE@@@Z.c)
 */

int __thiscall CNetFolderViewCB::_OnGetDeferredViewSettings(
        CNetFolderViewCB *this,
        unsigned int a2,
        enum FOLDERVIEWMODE *a3)
{
  *a3 = FVM_AUTO;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 3) = 1;
  *((_DWORD *)a3 + 4) = 0;
  CNetFolderViewCB::_OnDefViewMode(0, 0, a3);
  return 0;
}
