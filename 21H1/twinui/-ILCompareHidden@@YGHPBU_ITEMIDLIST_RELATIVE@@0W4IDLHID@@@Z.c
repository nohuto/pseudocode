/*
 * XREFs of ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E890
 * Callers:
 *     ?ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E8F0 (-ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E960 (-ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

int __userpurge ILCompareHidden@<eax>(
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
  int v9; // eax
  size_t v10; // [esp-4h] [ebp-8h]

  v5 = ILFindHiddenIDOn(a5, a3, a2, a1);
  v7 = ILFindHiddenIDOn(a5, a4, v5, v6);
  result = 0;
  if ( !v5 )
  {
    if ( !v7 )
      return result;
    return -1;
  }
  if ( !v7 )
    return 1;
  v9 = *(unsigned __int16 *)v5;
  if ( (unsigned __int16)v9 < *(_WORD *)v7 )
    return -1;
  if ( (unsigned __int16)v9 > *(_WORD *)v7 )
    return 1;
  LODWORD(v10) = v9 - 2;
  return memcmp(v5, v7, v10);
}
