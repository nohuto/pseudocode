/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z @ 0x6999F556
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38DE0 (-GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _AreSameAppID @ 0x699167D8 (_AreSameAppID.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 */

const ITEMIDLIST **__thiscall CPinList::FindPinEntryFromAppId(
        CPinList *this,
        const unsigned __int16 *a2,
        bool a3,
        int *a4)
{
  const ITEMIDLIST **v4; // esi
  HDSA *v5; // ecx
  int PtrCount; // edi
  int v7; // ecx
  int *ItemPtr; // [esp+10h] [ebp-4h]

  v4 = 0;
  PtrCount = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(this);
  while ( --PtrCount >= 0 )
  {
    ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*v5, PtrCount);
    if ( AreSameAppID(*ItemPtr, a2) )
    {
      if ( a4 )
        *a4 = PtrCount;
      v4 = (const ITEMIDLIST **)ItemPtr;
    }
    v5 = (HDSA *)this;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u,
    (int)v5,
    (int)v5);
  if ( !a3 )
  {
    if ( v4 )
    {
      if ( ILFindHiddenIDOn(-1091633108, *v4, (const struct _ITEMIDLIST_RELATIVE *)v4, v7) )
      {
        v4 = 0;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v4;
}
