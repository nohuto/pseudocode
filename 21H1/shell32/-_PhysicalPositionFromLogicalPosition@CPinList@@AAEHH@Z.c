/*
 * XREFs of ?_PhysicalPositionFromLogicalPosition@CPinList@@AAEHH@Z @ 0x699A1F05
 * Callers:
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z @ 0x699A001A (-GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z.c)
 */

int __thiscall CPinList::_PhysicalPositionFromLogicalPosition(HDSA *this, int a2)
{
  int v2; // edi
  int i; // esi
  const ITEMIDLIST **ItemPtr; // eax
  _BYTE v7[12]; // [esp+10h] [ebp-Ch] BYREF

  v2 = 0;
  for ( i = 0; v2 < a2; ++i )
  {
    if ( i >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(this) )
      break;
    ItemPtr = (const ITEMIDLIST **)g_pfn_DSA_GetItemPtr(*this, i);
    if ( GetTimestampFromPidl(*ItemPtr, -1091633108, (int)v7) < 0 )
      ++v2;
  }
  return i;
}
