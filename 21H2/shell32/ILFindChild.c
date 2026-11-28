/*
 * XREFs of ILFindChild @ 0x180069760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILFindChild(LPITEMIDLIST pidlParent, LPCITEMIDLIST pidlChild)
{
  return (LPITEMIDLIST)sub_180092F10(pidlParent, (void *)pidlChild);
}
