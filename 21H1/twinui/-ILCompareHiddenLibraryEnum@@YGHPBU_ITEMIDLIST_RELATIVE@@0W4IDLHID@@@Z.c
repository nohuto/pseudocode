/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E890 (-ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

int __userpurge ILCompareHiddenLibraryEnum@<eax>(
        int a1@<ecx>,
        const struct _HIDDENITEMID *a2@<esi>,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  const struct _HIDDENITEMID *v5; // esi
  int v6; // ecx
  const struct _HIDDENITEMID *v7; // ecx
  int result; // eax

  v5 = ILFindHiddenIDOn(-1091633142, a3, a2, a1);
  v7 = ILFindHiddenIDOn(-1091633142, a4, v5, v6);
  result = 0;
  if ( v5 )
  {
    if ( v7 )
    {
      return ILCompareHidden((int)v7, v5, a3, a4, -1091633142);
    }
    else if ( *((_DWORD *)v5 + 2) || *((_DWORD *)v5 + 3) != -1 )
    {
      return 1;
    }
  }
  else if ( v7 && (*((_DWORD *)v7 + 2) || *((_DWORD *)v7 + 3) != -1) )
  {
    return -1;
  }
  return result;
}
