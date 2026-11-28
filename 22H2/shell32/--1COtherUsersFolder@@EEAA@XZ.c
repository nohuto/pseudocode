/*
 * XREFs of ??1COtherUsersFolder@@EEAA@XZ @ 0x1800515C4
 * Callers:
 *     ?Release@COtherUsersFolder@@UEAAKXZ @ 0x180051550 (-Release@COtherUsersFolder@@UEAAKXZ.c)
 *     ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x180387E60 (--_GCOtherUsersFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COtherUsersFolder::~COtherUsersFolder(COtherUsersFolder *this)
{
  *(_QWORD *)this = &COtherUsersFolder::`vftable'{for `CItemIDFactory<ITEM_ID,427229478>'};
  *((_QWORD *)this + 2) = &COtherUsersFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 3) = &COtherUsersFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 4) = &COtherUsersFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 5) = &COtherUsersFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 6) = &COtherUsersFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 7) = &COtherUsersFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 8) = &COtherUsersFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 9) = &COtherUsersFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_QWORD *)this + 10) = &COtherUsersFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 11) = &COtherUsersFolder::`vftable'{for `CFolderWithCapabilitiesBase'};
  *((_QWORD *)this + 14) = &COtherUsersFolder::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 17));
  *((_QWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 15);
  *((_QWORD *)this + 11) = &CFolderWithCapabilitiesBase::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(this);
}
