/*
 * XREFs of ?Release@CIncludeInLibraryContextMenu@@UAGKXZ @ 0x69C9A500
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@W7AGKXZ @ 0x699B3D10 (-Release@CIncludeInLibraryContextMenu@@W7AGKXZ.c)
 *     ?Release@CIncludeInLibraryContextMenu@@WM@AGKXZ @ 0x699B3D20 (-Release@CIncludeInLibraryContextMenu@@WM@AGKXZ.c)
 *     _CIncludeInLibraryContextMenu_CreateInstance@12 @ 0x69C9B6F0 (_CIncludeInLibraryContextMenu_CreateInstance@12.c)
 * Callees:
 *     ??_ECIncludeInLibraryContextMenu@@EAEPAXI@Z @ 0x69C99950 (--_ECIncludeInLibraryContextMenu@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CIncludeInLibraryContextMenu::Release(CIncludeInLibraryContextMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CIncludeInLibraryContextMenu::`vector deleting destructor'(this, 1);
  return v1;
}
