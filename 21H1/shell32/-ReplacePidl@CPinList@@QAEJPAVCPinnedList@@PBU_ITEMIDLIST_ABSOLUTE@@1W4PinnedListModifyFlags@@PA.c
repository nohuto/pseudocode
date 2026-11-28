/*
 * XREFs of ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     GetPinSourceForPinnedItem @ 0x69916C46 (GetPinSourceForPinnedItem.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B8E5 (-ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B927 (-ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DSA_SetItem@12 @ 0x699598D0 (_DSA_SetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     ?_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z @ 0x699A1B9F (-_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z.c)
 *     ?_PhysicalPositionFromLogicalPosition@CPinList@@AAEHH@Z @ 0x699A1F05 (-_PhysicalPositionFromLogicalPosition@CPinList@@AAEHH@Z.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x69A37DA0 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _SHRemoveLocalizedName@4 @ 0x69A755C0 (_SHRemoveLocalizedName@4.c)
 *     ?Destruct@PINENTRY@@QAEXXZ @ 0x69B2E9F6 (-Destruct@PINENTRY@@QAEXXZ.c)
 *     ?Save@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x69C3A75C (-Save@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x69C3AB12 (SetPinSourceForPinnedItem.c)
 *     ?UpdateShellLink@PINENTRY@@QAEJXZ @ 0x69C3B338 (-UpdateShellLink@PINENTRY@@QAEJXZ.c)
 *     _CacheAppIDInIDList @ 0x69C3B3CD (_CacheAppIDInIDList.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69C3B9F7 (-_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 */

int __fastcall CPinList::ReplacePidl(
        CPinList *a1,
        int a2,
        struct CPinnedList *a3,
        ITEMIDLIST *a4,
        const ITEMIDLIST *a5,
        char a6,
        _DWORD *a7)
{
  int v8; // ebx
  const ITEMIDLIST **PidlOrAppID; // eax
  CPinList *v10; // ecx
  LPCITEMIDLIST *v11; // edi
  struct CPinnedList *v12; // ebx
  int v13; // ecx
  CPinList *v14; // ecx
  void *Tombstone; // eax
  int v16; // eax
  BYTE *abID; // esi
  CPinList *v18; // edi
  int PtrCount; // eax
  int v20; // ecx
  int v21; // edx
  CPinList *v22; // ebx
  int v23; // edx
  void *v24; // ecx
  PVOID ItemPtr; // esi
  PVOID v26; // eax
  void *v27; // eax
  CPinList *v28; // ecx
  int v29; // ecx
  ITEMIDLIST *v30; // ebx
  int v31; // ecx
  LPITEMIDLIST ID; // esi
  const struct _HIDDENITEMID *HiddenID; // edx
  int v34; // ecx
  int v35; // eax
  const ITEMIDLIST *v36; // esi
  unsigned int v37; // edi
  int v38; // edx
  const struct _HIDDENITEMID *v39; // eax
  unsigned __int16 *v40; // ebx
  _DWORD *v41; // eax
  size_t v43; // [esp-4h] [ebp-254h]
  const char *v44; // [esp+4h] [ebp-24Ch]
  int v45; // [esp+8h] [ebp-248h]
  int i; // [esp+Ch] [ebp-244h] BYREF
  _DWORD *v47; // [esp+10h] [ebp-240h] BYREF
  LPCITEMIDLIST pidl2; // [esp+14h] [ebp-23Ch] BYREF
  struct CPinnedList *v49; // [esp+18h] [ebp-238h]
  CPinList *v50; // [esp+1Ch] [ebp-234h]
  ITEMIDLIST *v51; // [esp+20h] [ebp-230h]
  PINENTRY *v52; // [esp+24h] [ebp-22Ch]
  LPCITEMIDLIST pitem[6]; // [esp+28h] [ebp-228h] BYREF
  WCHAR pszPath[262]; // [esp+40h] [ebp-210h] BYREF

  v49 = a3;
  v50 = a1;
  v51 = a4;
  pidl2 = a5;
  v47 = a7;
  if ( a7 )
    *a7 = 0;
  v8 = -2147023728;
  PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)a1, a4, 1, &i);
  v11 = PidlOrAppID;
  v52 = (PINENTRY *)PidlOrAppID;
  if ( PidlOrAppID )
  {
    v8 = 0;
    if ( !v47 || (v8 = SHILClone(v47, &(*PidlOrAppID)->mkid.cb, (int)a1), v8 >= 0) )
    {
      pszPath[0] = 0;
      if ( !pidl2 )
      {
        v12 = v49;
        CPinList::_GetBackupShortcutToDelete(v10, v49, *v11, pszPath);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
          1u,
          v13,
          v13);
        if ( (a6 & 1) != 0 )
        {
          Tombstone = (void *)CPinList::_CreateTombstone(v14, v12, pszPath, (struct PINENTRY *)v11);
          if ( (int)Tombstone >= 0 )
          {
LABEL_11:
            v16 = CPinList::Save(a1, v12);
LABEL_28:
            v8 = v16;
            goto LABEL_46;
          }
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
            Tombstone,
            HIDWORD(v43),
            v44,
            v45);
        }
        PINENTRY::Destruct((PINENTRY *)v11);
        DSA_DeleteItem(*(HDSA *)a1, i);
        goto LABEL_11;
      }
      if ( ((unsigned int)pidl2 & 0xFFFF0000) != 0 )
      {
        if ( !ILIsEqual(*v11, pidl2) )
          CPinList::_GetBackupShortcutToDelete(v28, v49, *v11, pszPath);
        v8 = SHILClone(&v47, &pidl2->mkid.cb, (int)a1);
        if ( v8 >= 0 )
        {
          v8 = CacheAppIDInIDList(v47, &v47);
          if ( v8 < 0 )
          {
            v41 = v47;
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
              1u,
              v29,
              v29);
            v30 = (ITEMIDLIST *)*v11;
            if ( ILFindHiddenIDOn(-1091633108, *v11, a1, v31)
              && (ID = ILFindLastID(v30),
                  HiddenID = ILFindFirstHiddenID(&ID->mkid.cb),
                  v35 = (int)ID + ID->mkid.cb,
                  i = (int)HiddenID,
                  v51 = (ITEMIDLIST *)v35,
                  HiddenID) )
            {
              v36 = (const ITEMIDLIST *)v47;
              v37 = v35;
              do
              {
                v38 = *((_DWORD *)HiddenID + 1);
                if ( v38 == -1091633108 )
                {
                  v40 = (unsigned __int16 *)i;
                }
                else
                {
                  v39 = ILFindHiddenIDOn(v38, v36, (const struct _ITEMIDLIST_RELATIVE *)v36, v34);
                  v40 = (unsigned __int16 *)i;
                  if ( !v39 )
                    v36 = (const ITEMIDLIST *)ILAppendHiddenID(
                                                (struct _ITEMIDLIST_RELATIVE *)HIDWORD(v43),
                                                (const struct _HIDDENITEMID *)v44);
                }
                HiddenID = ILNextHidden(v40, v37);
                i = (int)HiddenID;
              }
              while ( HiddenID );
              v11 = (LPCITEMIDLIST *)v52;
              v30 = *(ITEMIDLIST **)v52;
            }
            else
            {
              v36 = (const ITEMIDLIST *)v47;
            }
            CoTaskMemFree(v30);
            *v11 = v36;
            PINENTRY::UpdateShellLink((PINENTRY *)v11);
            v8 = CPinList::Save(v50, v49);
            v41 = 0;
          }
          CoTaskMemFree(v41);
        }
        goto LABEL_46;
      }
      qmemcpy(pitem, v11, sizeof(pitem));
      abID = pidl2[-1].mkid.abID;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u,
        0,
        0);
      v18 = v50;
      v50 = (CPinList *)CPinList::_PhysicalPositionFromLogicalPosition(v50, (int)abID);
      PtrCount = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v18);
      if ( v21 > PtrCount )
        v8 = -2147483637;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u,
        v20,
        v20);
      if ( v8 < 0 )
      {
LABEL_46:
        if ( pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
        return v8;
      }
      v22 = v50;
      if ( i >= (int)v50 )
      {
        if ( i <= (int)v50 )
          goto LABEL_23;
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)v18, (int)v50);
        v26 = g_pfn_DSA_GetItemPtr(*(HDSA *)v18, (int)v22 + 1);
        LODWORD(v43) = 24 * (i - (_DWORD)v22);
      }
      else
      {
        if ( (int)v22 >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v18) )
          v22 = (CPinList *)CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v24);
        v22 = (CPinList *)((char *)v22 - 1);
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)v18, v23 + 1);
        v26 = g_pfn_DSA_GetItemPtr(*(HDSA *)v18, i);
        LODWORD(v43) = 24 * ((_DWORD)v22 - i);
      }
      memmove(v26, ItemPtr, v43);
LABEL_23:
      if ( GetPinSourceForPinnedItem((int)v51, &pidl2) >= 0 && pidl2 != (LPCITEMIDLIST)6 )
      {
        v27 = (void *)SetPinSourceForPinnedItem(pitem[0], (int)pidl2);
        if ( (int)v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
            v27,
            HIDWORD(v43),
            v44,
            v45);
      }
      DSA_SetItem(*(HDSA *)v18, (int)v22, pitem);
      v16 = CPinList::Save(v18, v49);
      goto LABEL_28;
    }
  }
  return v8;
}
