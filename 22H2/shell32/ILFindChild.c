/*
 * XREFs of ILFindChild @ 0x1800D5410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILFindChild(LPITEMIDLIST pidlParent, LPCITEMIDLIST pidlChild)
{
  return (LPITEMIDLIST)ILIsParent(&pidlParent->mkid.cb, &pidlChild->mkid.cb, 0);
}
