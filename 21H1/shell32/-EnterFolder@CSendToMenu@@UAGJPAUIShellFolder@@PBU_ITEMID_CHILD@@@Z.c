/*
 * XREFs of ?EnterFolder@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C6C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C6C8D0 (-FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_ContinueWalk@CSendToMenu@@AAEJXZ @ 0x69C6D64D (-_ContinueWalk@CSendToMenu@@AAEJXZ.c)
 */

int __stdcall CSendToMenu::EnterFolder(CSendToMenu *this, struct IShellFolder *a2, LPCITEMIDLIST pidl)
{
  if ( ++*((_DWORD *)this + 11) == 1 )
    return CSendToMenu::_ContinueWalk((CSendToMenu *)((char *)this - 20));
  else
    return CSendToMenu::FoundItem(this, a2, pidl);
}
