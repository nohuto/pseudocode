/*
 * XREFs of ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x18000BE10
 * Callers:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18000BC70 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18000BD00 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::_ContinueWalk(CSendToMenu *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 1) || !*((_QWORD *)this + 10) || *((_DWORD *)this + 16) >= 0x2Eu )
    return 2147943623LL;
  return result;
}
