/*
 * XREFs of ??_GCStorageLibraryUI@@UAEPAXI@Z @ 0x103B03D0
 * Callers:
 *     ??_ECStorageLibraryUI@@W7AEPAXI@Z @ 0x10161F90 (--_ECStorageLibraryUI@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CStorageLibraryUI@@UAE@XZ @ 0x103AFE68 (--1CStorageLibraryUI@@UAE@XZ.c)
 */

CStorageLibraryUI *__thiscall CStorageLibraryUI::`scalar deleting destructor'(CStorageLibraryUI *this, char a2)
{
  CStorageLibraryUI::~CStorageLibraryUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
