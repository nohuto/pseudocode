/*
 * XREFs of ?_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69C3B9F7
 * Callers:
 *     ?AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6999EBD4 (-AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z @ 0x69C396F0 (-ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetPathFromIDListW@8 @ 0x699372A0 (_SHGetPathFromIDListW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0 (-IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCBackupLocationManager@@QAEPAXI@Z @ 0x69C37CBB (--_GCBackupLocationManager@@QAEPAXI@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3997D (-IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetBackupSubDirectory@CBackupLocationManager@@QAEJPAG@Z @ 0x69C3AAFF (-SetBackupSubDirectory@CBackupLocationManager@@QAEJPAG@Z.c)
 */

void __thiscall CPinList::_GetBackupShortcutToDelete(
        CPinList *this,
        struct CPinnedList *a2,
        LPCITEMIDLIST pidl,
        unsigned __int16 *a4)
{
  HANDLE ProcessHeap; // eax
  LPWSTR *v5; // eax
  int v6; // ecx
  LPWSTR *v7; // esi
  unsigned int v8; // ecx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-238h]
  _BYTE v11[16]; // [esp+Ch] [ebp-228h] BYREF
  LPWSTR pszPath; // [esp+1Ch] [ebp-218h]
  WCHAR psz[262]; // [esp+20h] [ebp-214h] BYREF

  pszPath = a4;
  if ( (*(int (__thiscall **)(struct CPinnedList *, WCHAR *, int))(*(_DWORD *)a2 + 48))(a2, psz, 260) >= 0 )
  {
    LODWORD(v10) = 4;
    ProcessHeap = GetProcessHeap();
    v5 = (LPWSTR *)HeapAlloc(ProcessHeap, 8u, v10);
    v7 = v5;
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *v5 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
      1u,
      v6,
      v6);
    if ( CBackupLocationManager::SetBackupSubDirectory(v7, psz) >= 0
      && (!CBackupLocationManager::IsBackupLink((PCWSTR *)v7, pidl) || !CBackupLocationManager::IsTombstoneLink(
                                                                          v7,
                                                                          pidl)) )
    {
      SHGetPathFromIDListW(pidl, pszPath);
    }
    CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v7, v8);
  }
}
