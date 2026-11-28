/*
 * XREFs of ?OnEndLabelEdit@CBrowseForFolder@@UAGJPAUIShellItem@@@Z @ 0x69970E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBrowseForFolder::OnEndLabelEdit(CBrowseForFolder *this, struct IShellItem *a2)
{
  *((_DWORD *)this + 6) = 0;
  return 0;
}
