/*
 * XREFs of ?IsFileSystemItem@@YG_NPAUIShellItem@@@Z @ 0x6990C0AD
 * Callers:
 *     ?IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z @ 0x6990BFEE (-IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall IsFileSystemItem(void *this)
{
  _BYTE v2[4]; // [esp+4h] [ebp-8h] BYREF

  return (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)this + 24))(
           *(_DWORD *)(*(_DWORD *)this + 24),
           this,
           0x40000000,
           v2) == 0;
}
