/*
 * XREFs of ?_CheckEllapsedTime@CFolderInfoTip@@AAEJXZ @ 0x69BA91C6
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA86E0 (-EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA87B0 (-FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?LeaveFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA8B80 (-LeaveFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CFolderInfoTip::_CheckEllapsedTime(CFolderInfoTip *this)
{
  return GetTickCount() - *((_DWORD *)this + 12) > 0xBB8 ? 0x8000FFFF : 0;
}
