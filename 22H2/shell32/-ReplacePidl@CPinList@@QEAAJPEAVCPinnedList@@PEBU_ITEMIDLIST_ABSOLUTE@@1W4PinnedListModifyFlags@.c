/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180498660
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000B74C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000B890 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     GetPinSourceForPinnedItem @ 0x18004F4EC (GetPinSourceForPinnedItem.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ILFindLastID @ 0x18007C7B0 (ILFindLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800B5E78 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B5ED4 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B5F2C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     DSA_SetItem @ 0x1800B8390 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801FF93C (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     SHRemoveLocalizedName @ 0x18024F960 (SHRemoveLocalizedName.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x18033C850 (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180498F24 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x180499338 (SetPinSourceForPinnedItem.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180499EB4 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x180499F50 (_CacheAppIDInIDList.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x18049A40C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18049A988 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z @ 0x18049ACC0 (-_PhysicalPositionFromLogicalPosition@CPinList@@AEAAHH@Z.c)
 */

__int64 __fastcall CPinList::ReplacePidl(
        CPinList *a1,
        struct CPinnedList *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        char a5,
        struct _ITEMIDLIST_RELATIVE **a6)
{
  const struct _ITEMIDLIST_ABSOLUTE *v6; // r15
  int v11; // edi
  CPinList *v12; // rcx
  struct PINENTRY *PidlOrAppID; // rbx
  CPinList *v14; // rcx
  int Tombstone; // eax
  __int128 v16; // xmm1
  int v17; // esi
  int v18; // eax
  int v19; // edi
  struct _DSA *v20; // rcx
  int v21; // eax
  PVOID ItemPtr; // rbx
  PVOID v23; // rax
  __int64 v24; // r8
  int v25; // eax
  CPinList *v26; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rsi
  unsigned __int16 *v29; // r10
  const struct _ITEMIDLIST_RELATIVE *v30; // r13
  struct _ITEMIDLIST_RELATIVE *v31; // rdi
  int v32; // edx
  void *v33; // rsi
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  LODWORD(v6) = (_DWORD)a6;
  if ( a6 )
    *a6 = 0LL;
  v11 = -2147023728;
  PidlOrAppID = CPinList::FindPidlOrAppID(a1, a3, 1, i);
  if ( PidlOrAppID )
  {
    v11 = 0;
    if ( !a6 || (LODWORD(v6) = 0, v11 = SHILClone(*(const struct _ITEMIDLIST_RELATIVE **)PidlOrAppID, a6), v11 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v6;
      if ( !a4 )
      {
        CPinList::_GetBackupShortcutToDelete(v12, a2, *(const struct _ITEMIDLIST_ABSOLUTE **)PidlOrAppID, pszPath);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
          1u);
        if ( (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v14, a2, pszPath, PidlOrAppID);
          if ( Tombstone >= 0 )
          {
LABEL_35:
            v11 = CPinList::Save(a1, a2);
            goto LABEL_52;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2320LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)Tombstone);
        }
        PINENTRY::Destruct(PidlOrAppID);
        g_pfn_DSA_DeleteItem(*(HDSA *)a1, i[0]);
        goto LABEL_35;
      }
      if ( (unsigned __int64)a4 >= 0x10000 )
      {
        if ( !ILIsEqual(*(LPCITEMIDLIST *)PidlOrAppID, a4) )
          CPinList::_GetBackupShortcutToDelete(v26, a2, *(const struct _ITEMIDLIST_ABSOLUTE **)PidlOrAppID, pszPath);
        v11 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a4, (struct _ITEMIDLIST_RELATIVE **)i);
        if ( v11 >= 0 )
        {
          v11 = CacheAppIDInIDList(*(_QWORD *)i, i);
          if ( v11 < 0 )
          {
            v33 = *(void **)i;
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
              1u);
            v6 = *(const struct _ITEMIDLIST_ABSOLUTE **)PidlOrAppID;
            if ( ILFindHiddenIDOn(*(const ITEMIDLIST **)PidlOrAppID, -1091633108)
              && (ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)v6),
                  HiddenID = ILFindFirstHiddenID(ID),
                  v30 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v29 + *v29),
                  HiddenID) )
            {
              v31 = *(struct _ITEMIDLIST_RELATIVE **)i;
              do
              {
                v32 = *((_DWORD *)HiddenID + 1);
                if ( v32 != -1091633108 && !ILFindHiddenIDOn((const ITEMIDLIST *)v31, v32) )
                  v31 = ILAppendHiddenID(v31, HiddenID);
                HiddenID = ILNextHidden(HiddenID, v30);
              }
              while ( HiddenID );
              v6 = *(const struct _ITEMIDLIST_ABSOLUTE **)PidlOrAppID;
            }
            else
            {
              v31 = *(struct _ITEMIDLIST_RELATIVE **)i;
            }
            CoTaskMemFree(v6);
            LOWORD(v6) = 0;
            *(_QWORD *)PidlOrAppID = v31;
            v33 = 0LL;
            PINENTRY::UpdateShellLink(PidlOrAppID);
            v11 = CPinList::Save(a1, a2);
          }
          CoTaskMemFree(v33);
        }
        goto LABEL_52;
      }
      v16 = *((_OWORD *)PidlOrAppID + 1);
      pitem[0] = *(_OWORD *)PidlOrAppID;
      pitem[1] = v16;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u);
      v17 = CPinList::_PhysicalPositionFromLogicalPosition(a1, (int)a4 - 1);
      if ( *(_QWORD *)a1 )
        v18 = **(_DWORD **)a1;
      else
        v18 = (int)v6;
      if ( v17 > v18 )
        v11 = -2147483637;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u);
      if ( v11 < 0 )
      {
LABEL_52:
        if ( (_WORD)v6 != pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
        return (unsigned int)v11;
      }
      v19 = i[0];
      if ( i[0] >= v17 )
      {
        if ( i[0] <= v17 )
          goto LABEL_30;
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)a1, v17);
        v23 = g_pfn_DSA_GetItemPtr(*(HDSA *)a1, v17 + 1);
        v24 = v19 - v17;
      }
      else
      {
        v20 = *(struct _DSA **)a1;
        if ( *(_QWORD *)a1 )
          v21 = *(_DWORD *)v20;
        else
          v21 = (int)v6;
        if ( v17 >= v21 )
        {
          if ( v20 )
            v17 = *(_DWORD *)v20;
          else
            v17 = (int)v6;
        }
        --v17;
        ItemPtr = g_pfn_DSA_GetItemPtr(v20, i[0] + 1);
        v23 = g_pfn_DSA_GetItemPtr(*(HDSA *)a1, v19);
        v24 = v17 - v19;
      }
      memmove_0(v23, ItemPtr, 32 * v24);
LABEL_30:
      if ( (int)GetPinSourceForPinnedItem((const ITEMIDLIST *)a3, i) >= 0 && i[0] != 6 )
      {
        v25 = SetPinSourceForPinnedItem(*(_QWORD *)&pitem[0], pitem, (unsigned int)i[0]);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2385LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v25);
      }
      DSA_SetItem(*(HDSA *)a1, v17, pitem);
      goto LABEL_35;
    }
  }
  return (unsigned int)v11;
}
