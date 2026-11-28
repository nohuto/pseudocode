/*
 * XREFs of _ILFindChild@8 @ 0x698EDD40
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 */

LPITEMIDLIST __stdcall ILFindChild(LPITEMIDLIST pidlParent, LPCITEMIDLIST pidlChild)
{
  return (LPITEMIDLIST)_ILIsParent(pidlParent, pidlChild, 0);
}
