/*
 * XREFs of ?FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C6C8D0
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C6C8A0 (-EnterFolder@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z @ 0x69C6D38C (-_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z.c)
 *     ?_ContinueWalk@CSendToMenu@@AAEJXZ @ 0x69C6D64D (-_ContinueWalk@CSendToMenu@@AAEJXZ.c)
 */

HRESULT __stdcall CSendToMenu::FoundItem(CSendToMenu *this, struct IShellFolder *a2, LPCITEMIDLIST pidl)
{
  IShellFolder *v3; // edx
  HRESULT v4; // edi
  void *ppvItem; // [esp+Ch] [ebp-8h] BYREF

  v4 = CSendToMenu::_ContinueWalk((CSendToMenu *)((char *)this - 20));
  if ( v4 >= 0 )
  {
    v4 = SHCreateItemWithParent(0, v3, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
    if ( v4 >= 0 )
    {
      CSendToMenu::_AddSendToItem((CSendToMenu *)((char *)this - 20), (struct IShellItem2 *)ppvItem);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
    }
  }
  return v4;
}
