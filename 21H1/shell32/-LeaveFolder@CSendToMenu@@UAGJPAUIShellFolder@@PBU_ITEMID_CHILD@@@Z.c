/*
 * XREFs of ?LeaveFolder@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69973B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSendToMenu::LeaveFolder(CSendToMenu *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  --*((_DWORD *)this + 11);
  return 0;
}
