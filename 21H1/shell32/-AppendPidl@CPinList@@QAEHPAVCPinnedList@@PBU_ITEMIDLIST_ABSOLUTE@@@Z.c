/*
 * XREFs of ?AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6999EBD4
 * Callers:
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     _SHRemoveLocalizedName@4 @ 0x69A755C0 (_SHRemoveLocalizedName@4.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69C3B9F7 (-_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 */

int __thiscall CPinList::AppendPidl(CPinList *this, struct CPinnedList *a2, const ITEMIDLIST *pidl2)
{
  const ITEMIDLIST **PidlOrAppID; // eax
  int v5; // ecx
  LPCITEMIDLIST *v6; // esi
  CPinList *v7; // ecx
  int inserted; // esi
  size_t v10; // [esp-4h] [ebp-244h]
  int i; // [esp+10h] [ebp-230h] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-22Ch]
  LPVOID pitem[6]; // [esp+18h] [ebp-228h] BYREF
  WCHAR pszPath[262]; // [esp+30h] [ebp-210h] BYREF

  pidl = pidl2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  PidlOrAppID = (const ITEMIDLIST **)CPinList::FindPidlOrAppID(this, pidl2, 1, &i);
  v6 = PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( ILFindHiddenIDOn(-1091633108, *PidlOrAppID, (const struct _ITEMIDLIST_RELATIVE *)PidlOrAppID, v5) )
    {
      LODWORD(v10) = 520;
      memset(pszPath, 0, v10);
      CPinList::_GetBackupShortcutToDelete(v7, a2, *v6, pszPath);
      DSA_DeleteItem(*(HDSA *)this, i);
      if ( pszPath[0] )
      {
        SHRemoveLocalizedName(pszPath);
        DeleteFileW(pszPath);
      }
    }
  }
  inserted = -1;
  pitem[0] = ILClone(pidl);
  memset(&pitem[1], 0, 20);
  if ( pitem[0] )
  {
    inserted = g_pfn_DSA_InsertItem(*(HDSA *)this, 0x7FFFFFFF, pitem);
    if ( inserted < 0 )
      CoTaskMemFree(pitem[0]);
  }
  return inserted;
}
