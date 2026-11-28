/*
 * XREFs of ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x180184B8C
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180032790 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$0 @ 0x1800F7A40 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$4 @ 0x1800F7AA0 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$4.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$5 @ 0x1800F7AC0 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$5.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$6 @ 0x1800F7AE0 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$6.c)
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$2 @ 0x1800F7B8F (_CQueryKnownGameList--GetProcessNameByPID_--_1_--dtor$2.c)
 *     _CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor$0 @ 0x1800F7BA1 (_CQueryKnownGameList--GetGameEntryFromPID_--_1_--dtor$0.c)
 *     _IsGameManager::ScanKGLForFSECompat_::_1_::dtor$2 @ 0x1801873B0 (_IsGameManager--ScanKGLForFSECompat_--_1_--dtor$2.c)
 *     _CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor$0 @ 0x18018A8BD (_CQueryKnownGameList--GetGameEntryFromGameConfig_--_1_--dtor$0.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018A8F4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$2 @ 0x18018AADB (_CQueryKnownGameList--GetProcessArgsByPID_--_1_--dtor$2.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018ACEC (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$2 @ 0x18018AF5B (_CQueryKnownGameList--GetProcessParentDirectoryByPID_--_1_--dtor$2.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018AF70 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$2 @ 0x18018B1CF (_CQueryKnownGameList--GetProcessWorkingDirectoryByPID_--_1_--dtor$2.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x18026838F (_IsUiLanguageRtl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(void **a1)
{
  operator delete[](*a1);
}
