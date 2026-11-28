/*
 * XREFs of ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471
 * Callers:
 *     ?IsPinned@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698C4F80 (-IsPinned@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z @ 0x69908070 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z.c)
 *     ?AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6999EBD4 (-AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C38D60 (-GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0 (-Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _GetAppIDFromIDList @ 0x698FCAE4 (_GetAppIDFromIDList.c)
 *     ?ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z @ 0x69916D09 (-ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69964A8D (-FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ?FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z @ 0x6999F556 (-FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z.c)
 */

const ITEMIDLIST **__thiscall CPinList::FindPidlOrAppID(HDSA *this, ITEMIDLIST *pidl2, bool a3, int *a4)
{
  int v4; // ecx
  const ITEMIDLIST **Pidl; // esi
  int v6; // ecx
  LPVOID ppv; // [esp+18h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-8h] BYREF

  Pidl = CPinList::FindPidl(this, pidl2, a4);
  if ( !Pidl )
  {
    pv = 0;
    ppv = 0;
    if ( !ILGetHiddenStringAllocW((int)pidl2, (void **)pidl2, (unsigned int)a4, &pv)
      && CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0, 3u, &_GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
    {
      GetAppIDFromIDList((int)ppv, pidl2, (unsigned __int16 *)&pv, 0);
    }
    if ( pv )
      Pidl = (const ITEMIDLIST **)CPinList::FindPinEntryFromAppId(
                                    (CPinList *)this,
                                    (const unsigned __int16 *)pv,
                                    a3,
                                    a4);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
    CoTaskMemFree(pv);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u,
    v4,
    v4);
  if ( !a3 )
  {
    if ( Pidl )
    {
      if ( ILFindHiddenIDOn(-1091633108, *Pidl, (const struct _ITEMIDLIST_RELATIVE *)Pidl, v6) )
      {
        Pidl = 0;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return Pidl;
}
