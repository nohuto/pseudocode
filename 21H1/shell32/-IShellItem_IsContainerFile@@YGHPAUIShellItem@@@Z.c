/*
 * XREFs of ?IShellItem_IsContainerFile@@YGHPAUIShellItem@@@Z @ 0x6990BEE6
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 *     ?IsSearchConnector@@YGHPAUIShellItem@@@Z @ 0x69B42A24 (-IsSearchConnector@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IShellItem_IsContainerFile(void *this)
{
  int v2; // [esp+8h] [ebp-8h] BYREF

  return (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
           *(_DWORD *)(*(_DWORD *)this + 24),
           this,
           541065216,
           &v2) >= 0
      && (v2 & 0x20400000) == 0x20400000;
}
