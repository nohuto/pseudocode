/*
 * XREFs of ?LeaveFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA8B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AAEJXZ @ 0x69BA91C6 (-_CheckEllapsedTime@CFolderInfoTip@@AAEJXZ.c)
 */

int __stdcall CFolderInfoTip::LeaveFolder(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  --*((_DWORD *)this + 10);
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 12));
}
