/*
 * XREFs of _ILRemoveHiddenID@8 @ 0x10222E9E
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x10221B87 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

int __usercall ILRemoveHiddenID@<eax>(const ITEMIDLIST *a1@<ecx>, const struct _HIDDENITEMID *a2@<esi>)
{
  const struct _HIDDENITEMID *v2; // eax

  v2 = ILFindHiddenIDOn(-1091633115, a1, a2, (int)a1);
  if ( !v2 )
    return 0;
  *((_DWORD *)v2 + 1) = -1091633152;
  return 1;
}
