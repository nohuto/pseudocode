/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180317F80
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801DD364 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180317F00 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

int __fastcall ILCompareHiddenLibraryEnum(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  const struct _HIDDENITEMID *v4; // rbx
  const struct _HIDDENITEMID *v5; // r9
  int result; // eax

  v4 = ILFindHiddenIDOn(a1, -1091633142);
  v5 = ILFindHiddenIDOn(a2, -1091633142);
  result = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return ILCompareHidden(a1, a2, -1091633142);
    }
    else if ( *((_DWORD *)v4 + 2) || *((_DWORD *)v4 + 3) != -1 )
    {
      return 1;
    }
  }
  else if ( v5 && (*((_DWORD *)v5 + 2) || *((_DWORD *)v5 + 3) != -1) )
  {
    return -1;
  }
  return result;
}
