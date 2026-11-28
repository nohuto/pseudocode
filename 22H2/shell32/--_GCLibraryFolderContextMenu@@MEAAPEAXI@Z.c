/*
 * XREFs of ??_GCLibraryFolderContextMenu@@MEAAPEAXI@Z @ 0x180512250
 * Callers:
 *     ??_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z @ 0x18015CD10 (--_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1805121EC (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 */

CLibraryFolderContextMenu *__fastcall CLibraryFolderContextMenu::`scalar deleting destructor'(
        CLibraryFolderContextMenu *this,
        char a2)
{
  CLibraryFolderContextMenu::~CLibraryFolderContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
