/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll @ 0x1012A43B
 * Callers:
 *     __imp_load__AssocCreate@24 @ 0x1012A431 (__imp_load__AssocCreate@24.c)
 *     __imp_load__IUnknown_GetWindow@8 @ 0x1012A44C (__imp_load__IUnknown_GetWindow@8.c)
 *     __imp_load__SHCreateWorkerWindowW@24 @ 0x1012A4BE (__imp_load__SHCreateWorkerWindowW@24.c)
 *     __imp_load__SHPinDllOfCLSID@4 @ 0x1012A562 (__imp_load__SHPinDllOfCLSID@4.c)
 *     __imp_load__SHFillRectClr@12 @ 0x1012A5AA (__imp_load__SHFillRectClr@12.c)
 *     __imp_load__SHSetWindowBits@16 @ 0x1012A5B4 (__imp_load__SHSetWindowBits@16.c)
 *     __imp_load__SHGetFileDescriptionW@20 @ 0x1012A5D2 (__imp_load__SHGetFileDescriptionW@20.c)
 *     __imp_load__PathRemoveArgsW@4 @ 0x1012A601 (__imp_load__PathRemoveArgsW@4.c)
 *     __imp_load__ShellMessageBoxW @ 0x1012A615 (__imp_load__ShellMessageBoxW.c)
 *     __imp_load__SHRegisterClassW@4 @ 0x1012A633 (__imp_load__SHRegisterClassW@4.c)
 *     __imp_load__StrRetToStrW@12 @ 0x1012A651 (__imp_load__StrRetToStrW@12.c)
 *     __imp_load__SHIsChildOrSelf@8 @ 0x1012A68D (__imp_load__SHIsChildOrSelf@8.c)
 *     __imp_load__AssocQueryStringW@24 @ 0x1012A6AB (__imp_load__AssocQueryStringW@24.c)
 *     __imp_load__FixSlashesAndColonW@4 @ 0x1012A7C7 (__imp_load__FixSlashesAndColonW@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
