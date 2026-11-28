/*
 * XREFs of ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58
 * Callers:
 *     ?GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69B498F0 (-GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AAEJKPAPAUIPublishedItemDescription@@@Z @ 0x69B4B8C7 (-_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AAEJKPAPAUIPublishedItemDescription@@@Z.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x69C4FF0E (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV-$CDPARelease@UIPublishedItemDescr.c)
 *     ?GetState@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C98530 (-GetState@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     _IsInUsersLibrariesFolder@4 @ 0x69CA50FB (_IsInUsersLibrariesFolder@4.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UAGJPAUIFileDialog@@@Z @ 0x69CA66F0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UAGJPAUIFileDialog@@@Z.c)
 *     ?_NavigateBrowserLayoutCallback@@YG_NPAUIUnknown@@J@Z @ 0x69CA7E00 (-_NavigateBrowserLayoutCallback@@YG_NPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall AreItemsEqualByPath(int a1, int a2)
{
  _BYTE v3[4]; // [esp+4h] [ebp-8h] BYREF

  return (*(int (__thiscall **)(_DWORD, int, int, int, _BYTE *))(*(_DWORD *)a1 + 28))(
           *(_DWORD *)(*(_DWORD *)a1 + 28),
           a1,
           a2,
           805306368,
           v3) == 0;
}
