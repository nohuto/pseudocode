/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18022C188
 * Callers:
 *     _CFolderTypeDescription::_EnsureCanonicalName_::_1_::dtor$0 @ 0x180160534 (_CFolderTypeDescription--_EnsureCanonicalName_--_1_--dtor$0.c)
 *     _CFolderMenu::_ComposeMenuFromEnumCommand_::_1_::dtor$2 @ 0x1803E843F (_CFolderMenu--_ComposeMenuFromEnumCommand_--_1_--dtor$2.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$0 @ 0x18041D272 (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$0.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$2 @ 0x18041D28A (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$1 @ 0x18041E1E5 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$2 @ 0x18041E1F1 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$1 @ 0x18041EC02 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$2 @ 0x18041EC0E (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$1 @ 0x18041EEFF (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$1.c)
 *     _CTypeAheadSearchHistoryProvider::Clear_::_1_::dtor$0 @ 0x18052347F (_CTypeAheadSearchHistoryProvider--Clear_--_1_--dtor$0.c)
 *     _CreateMruList_::_1_::dtor$1 @ 0x1805236C3 (_CreateMruList_--_1_--dtor$1.c)
 *     _CTypeAheadFramework::ClearHistory_::_1_::dtor$0 @ 0x180524331 (_CTypeAheadFramework--ClearHistory_--_1_--dtor$0.c)
 *     _CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor$5 @ 0x1805274D5 (_CTypeAheadSearchHistorySettings--ClearSearchHistory_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
