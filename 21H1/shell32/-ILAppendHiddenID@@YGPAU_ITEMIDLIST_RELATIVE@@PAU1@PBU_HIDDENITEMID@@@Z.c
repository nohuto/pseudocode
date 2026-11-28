/*
 * XREFs of ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x69A37DA0
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x69A37B81 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 *     ?ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z @ 0x69A40AB4 (-ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z.c)
 *     ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566 (-SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x69A37DE3 (-ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z.c)
 */

struct _ITEMIDLIST_RELATIVE **__thiscall ILAppendHiddenID(struct _ITEMIDLIST_RELATIVE **this)
{
  struct _ITEMIDLIST_RELATIVE **v1; // esi
  const struct _HIDDENITEMID *v3; // [esp+0h] [ebp-Ch]
  struct _ITEMIDLIST_RELATIVE **v4; // [esp+4h] [ebp-8h] BYREF

  v1 = this;
  v4 = this;
  if ( this && *(_WORD *)this )
  {
    ILCloneWithHiddenID((const struct _ITEMIDLIST_RELATIVE *)&v4, v3, v4);
    CoTaskMemFree(v1);
    return v4;
  }
  return v1;
}
