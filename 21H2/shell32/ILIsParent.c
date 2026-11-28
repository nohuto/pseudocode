/*
 * XREFs of ILIsParent @ 0x180067690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return sub_180092F10((void *)pidl1, (void *)pidl2) != 0;
}
