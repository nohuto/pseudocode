/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x18001D920
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18001D8C4 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x18024FF14 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1805121EC (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x18051509C (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     _CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu_::_1_::dtor$0 @ 0x180518730 (_CLibraryPropSheetItemContextMenu--CLibraryPropSheetItemContextMenu_--_1_--dtor$0.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x1805187B4 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     _CLocationContextMenu::CLocationContextMenu_::_1_::dtor$0 @ 0x180522C0A (_CLocationContextMenu--CLocationContextMenu_--_1_--dtor$0.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x180522C1C (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuExtensionImpl::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IShellView>((char *)this + 40);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((char *)this + 24);
}
