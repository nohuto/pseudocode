/*
 * XREFs of ?_FreeIncludeInLibraryItem@@YGXPAUINCLUDEINLIBRARYITEM@@@Z @ 0x69C9AE13
 * Callers:
 *     ??_GCIncludeInLibraryContextMenuHelper@@AAEPAXI@Z @ 0x69C99974 (--_GCIncludeInLibraryContextMenuHelper@@AAEPAXI@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z @ 0x69C9AFFC (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall _FreeIncludeInLibraryItem(LPVOID *this)
{
  if ( this )
  {
    CoTaskMemFree(this[3]);
    DeleteObject(this[4]);
    LocalFree(this);
  }
}
