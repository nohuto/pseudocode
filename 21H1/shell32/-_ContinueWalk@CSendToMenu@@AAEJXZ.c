/*
 * XREFs of ?_ContinueWalk@CSendToMenu@@AAEJXZ @ 0x69C6D64D
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C6C8A0 (-EnterFolder@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C6C8D0 (-FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSendToMenu::_ContinueWalk(CSendToMenu *this)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 1) || !*((_DWORD *)this + 12) || *((_DWORD *)this + 9) >= 0x2Eu )
    return -2147023673;
  return result;
}
