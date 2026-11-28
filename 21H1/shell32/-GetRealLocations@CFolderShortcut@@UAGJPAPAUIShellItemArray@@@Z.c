/*
 * XREFs of ?GetRealLocations@CFolderShortcut@@UAGJPAPAUIShellItemArray@@@Z @ 0x69BB8020
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetIDList@CFolderShortcut@@AAEJH@Z @ 0x69BB9675 (-_GetTargetIDList@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::GetRealLocations(LPCITEMIDLIST *this, struct IShellItemArray **a2)
{
  int result; // eax

  *a2 = 0;
  result = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)(this - 14), 0);
  if ( result >= 0 )
    return STORAGE_SHCreateShellItemArrayFromIDLists(1u, this + 4, a2);
  return result;
}
