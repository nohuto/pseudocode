/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll @ 0x6997E3F3
 * Callers:
 *     __imp_load__SHStringFromGUIDW@12 @ 0x6997E3E9 (__imp_load__SHStringFromGUIDW@12.c)
 *     __imp_load__SHSetWindowBits@16 @ 0x6997E404 (__imp_load__SHSetWindowBits@16.c)
 *     __imp_load__ConnectToConnectionPoint@24 @ 0x6997E40E (__imp_load__ConnectToConnectionPoint@24.c)
 *     __imp_load__AssocQueryKeyW@20 @ 0x6997E418 (__imp_load__AssocQueryKeyW@20.c)
 *     __imp_load__PathIsDirectoryW@4 @ 0x6997E422 (__imp_load__PathIsDirectoryW@4.c)
 *     __imp_load__IUnknown_Exec@24 @ 0x6997E42C (__imp_load__IUnknown_Exec@24.c)
 *     __imp_load__IUnknown_HasFocusIO@4 @ 0x6997E436 (__imp_load__IUnknown_HasFocusIO@4.c)
 *     __imp_load__IUnknown_TranslateAcceleratorIO@8 @ 0x6997E440 (__imp_load__IUnknown_TranslateAcceleratorIO@8.c)
 *     __imp_load__SHGetFileDescriptionW@20 @ 0x6997E44A (__imp_load__SHGetFileDescriptionW@20.c)
 *     __imp_load__PathFileExistsAndAttributesW@8 @ 0x6997E454 (__imp_load__PathFileExistsAndAttributesW@8.c)
 *     __imp_load__AssocGetPerceivedType@16 @ 0x6997E45E (__imp_load__AssocGetPerceivedType@16.c)
 *     __imp_load__PathFileExistsDefExtAndAttributesW@12 @ 0x6997E468 (__imp_load__PathFileExistsDefExtAndAttributesW@12.c)
 *     __imp_load__PathFindOnPathExW@12 @ 0x6997E472 (__imp_load__PathFindOnPathExW@12.c)
 *     __imp_load__PathFileExistsDefExtW@8 @ 0x6997E47C (__imp_load__PathFileExistsDefExtW@8.c)
 *     __imp_load__PathFindOnPathW@8 @ 0x6997E486 (__imp_load__PathFindOnPathW@8.c)
 *     __imp_load__FixSlashesAndColonW@4 @ 0x6997E490 (__imp_load__FixSlashesAndColonW@4.c)
 *     __imp_load__SHFillRectClr@12 @ 0x6997E49A (__imp_load__SHFillRectClr@12.c)
 *     __imp_load__PathIsDirectoryEmptyW@4 @ 0x6997E4A4 (__imp_load__PathIsDirectoryEmptyW@4.c)
 *     __imp_load__DoesStringRoundTripW@12 @ 0x6997E4AE (__imp_load__DoesStringRoundTripW@12.c)
 *     __imp_load__PathIsDirectoryA@4 @ 0x6997E4B8 (__imp_load__PathIsDirectoryA@4.c)
 *     __imp_load__SHSetParentHwnd@8 @ 0x6997E4C2 (__imp_load__SHSetParentHwnd@8.c)
 *     __imp_load__IUnknown_QueryStatus@20 @ 0x699813DA (__imp_load__IUnknown_QueryStatus@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_ie_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
