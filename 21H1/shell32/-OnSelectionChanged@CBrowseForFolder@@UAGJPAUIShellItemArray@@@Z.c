/*
 * XREFs of ?OnSelectionChanged@CBrowseForFolder@@UAGJPAUIShellItemArray@@@Z @ 0x69ABC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z @ 0x69ABE507 (-_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z.c)
 */

int __stdcall CBrowseForFolder::OnSelectionChanged(CBrowseForFolder *this, struct IShellItemArray *a2)
{
  CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)((char *)this - 8), 8u);
  return 0;
}
