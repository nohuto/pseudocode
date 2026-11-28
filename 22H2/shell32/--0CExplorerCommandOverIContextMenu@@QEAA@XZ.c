/*
 * XREFs of ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x18033DE44
 * Callers:
 *     CExplorerCommandOverIContextMenu_CreateInstance @ 0x18033FE00 (CExplorerCommandOverIContextMenu_CreateInstance.c)
 * Callees:
 *     ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800DC2D0 (-AddRef@CResultsMenuCB@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
CExplorerCommandOverIContextMenu *__fastcall CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(
        CExplorerCommandOverIContextMenu *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 6) = 0;
  *(GUID *)((char *)this + 28) = CLSID_ExplorerCommandOverIContextMenu;
  *(_QWORD *)((char *)this + 44) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  CResultsMenuCB::AddRef(this);
  *(_QWORD *)this = &CExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerCommandOverIContextMenu::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 10) = &CExplorerCommandOverIContextMenu::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
