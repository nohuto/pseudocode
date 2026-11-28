/*
 * XREFs of ?OnBeginLabelEdit@CBrowseForFolder@@UAGJPAUIShellItem@@@Z @ 0x69970E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBrowseForFolder::OnBeginLabelEdit(CBrowseForFolder *this, struct IShellItem *a2)
{
  *((_DWORD *)this + 6) = 1;
  return 0;
}
