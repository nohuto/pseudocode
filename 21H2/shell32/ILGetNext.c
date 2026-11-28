/*
 * XREFs of ILGetNext @ 0x18010DE20
 * Callers:
 *     sub_1802A9830 @ 0x1802A9830 (sub_1802A9830.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_18053B170 @ 0x18053B170 (sub_18053B170.c)
 *     sub_18055B6E0 @ 0x18055B6E0 (sub_18055B6E0.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILGetNext(LPCITEMIDLIST pidl)
{
  LPITEMIDLIST result; // rax

  result = 0LL;
  if ( pidl )
  {
    if ( pidl->mkid.cb )
      return (LPITEMIDLIST)((char *)pidl + pidl->mkid.cb);
  }
  return result;
}
