/*
 * XREFs of ?v_IsRestricted@CTaskbandPin@@MAEHXZ @ 0x698C3F60
 * Callers:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@3PAPAGPAH@Z @ 0x698C3DD0 (-_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@.c)
 * Callees:
 *     <none>
 */

int __thiscall CTaskbandPin::v_IsRestricted(CTaskbandPin *this)
{
  return SHWindowsPolicy(POLID_TaskbarNoPinnedList);
}
