/*
 * XREFs of _SHGetRealIDL@12 @ 0x69A66C50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69A5DD82 (-GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 */

HRESULT __stdcall SHGetRealIDL(IShellFolder *psf, LPCITEMIDLIST pidlSimple, LPITEMIDLIST *ppidlReal)
{
  const struct _ITEMID_CHILD *v4; // [esp+0h] [ebp-4h]
  struct _ITEMID_CHILD **savedregs; // [esp+4h] [ebp+0h]

  return GetRealIDL(psf, 0, (ITEMIDLIST *)pidlSimple, (struct IShellFolder *)ppidlReal, v4, savedregs);
}
