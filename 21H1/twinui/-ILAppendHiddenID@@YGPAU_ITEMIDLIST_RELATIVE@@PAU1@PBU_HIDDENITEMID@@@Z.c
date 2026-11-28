/*
 * XREFs of ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x10221E68
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x10221B87 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 * Callees:
 *     ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x10221E96 (-ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z.c)
 */

struct _ITEMIDLIST_RELATIVE **__thiscall ILAppendHiddenID(struct _ITEMIDLIST_RELATIVE **this)
{
  ITEMIDLIST *v1; // esi
  const struct _HIDDENITEMID *v3; // [esp+0h] [ebp-8h]
  struct _ITEMIDLIST_RELATIVE **v4; // [esp+4h] [ebp-4h] BYREF

  v1 = (ITEMIDLIST *)this;
  v4 = this;
  if ( this && *(_WORD *)this )
  {
    ILCloneWithHiddenID((const struct _ITEMIDLIST_RELATIVE *)&v4, v3, v4);
    ILFree(v1);
    return v4;
  }
  return (struct _ITEMIDLIST_RELATIVE **)v1;
}
