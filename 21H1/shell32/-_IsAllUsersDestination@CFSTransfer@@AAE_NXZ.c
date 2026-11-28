/*
 * XREFs of ?_IsAllUsersDestination@CFSTransfer@@AAE_NXZ @ 0x69C18C4F
 * Callers:
 *     ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9 (-_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 */

bool __thiscall CFSTransfer::_IsAllUsersDestination(CFSTransfer *this)
{
  return *((_DWORD *)this + 37) && PathIsEqualOrSubFolder((LPCWCH)0x19, *((LPCWCH *)this + 37));
}
