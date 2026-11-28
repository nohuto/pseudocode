/*
 * XREFs of __tailMerge_shcore_dll @ 0x6997DD94
 * Callers:
 *     __imp_load__SHGlobalCounterIncrement@4 @ 0x6997DD8A (__imp_load__SHGlobalCounterIncrement@4.c)
 *     __imp_load__IsNotifySuspended@0 @ 0x6997DDA5 (__imp_load__IsNotifySuspended@0.c)
 *     __imp_load__StrRetToBufW@16 @ 0x6997DDAF (__imp_load__StrRetToBufW@16.c)
 *     __imp_load__GUIDFromStringW@8 @ 0x6997DDB9 (__imp_load__GUIDFromStringW@8.c)
 *     __imp_load__StrRetToStrW@12 @ 0x6997DDC3 (__imp_load__StrRetToStrW@12.c)
 *     __imp_load__SHCreateDirectoryExW@12 @ 0x6997DDCD (__imp_load__SHCreateDirectoryExW@12.c)
 *     __imp_load__SHQueueUserWorkItem@28 @ 0x6997DDD7 (__imp_load__SHQueueUserWorkItem@28.c)
 *     __imp_load__SHLockShared@8 @ 0x6997DDE1 (__imp_load__SHLockShared@8.c)
 *     __imp_load__SHUnlockShared@4 @ 0x6997DDEB (__imp_load__SHUnlockShared@4.c)
 *     __imp_load__SHAllocShared@12 @ 0x6997DDF5 (__imp_load__SHAllocShared@12.c)
 *     __imp_load__SHFreeShared@8 @ 0x6997DDFF (__imp_load__SHFreeShared@8.c)
 *     __imp_load__SHGetObjectCompatFlags@8 @ 0x6997DE09 (__imp_load__SHGetObjectCompatFlags@8.c)
 *     __imp_load__SHWindowsPolicy@4 @ 0x6997DE13 (__imp_load__SHWindowsPolicy@4.c)
 *     __imp_load__IsAppCompatModeEnabled@4 @ 0x6997DE1D (__imp_load__IsAppCompatModeEnabled@4.c)
 *     __imp_load__SHGlobalCounterGetValue@4 @ 0x6997DE27 (__imp_load__SHGlobalCounterGetValue@4.c)
 *     __imp_load__SHRegGetBoolValueFromHKCUHKLM@12 @ 0x6997DE31 (__imp_load__SHRegGetBoolValueFromHKCUHKLM@12.c)
 *     __imp_load__IUnknown_GetClassID@8 @ 0x6997DE3B (__imp_load__IUnknown_GetClassID@8.c)
 *     __imp_load__SHRegGetCLSIDKey@24 @ 0x6997DE45 (__imp_load__SHRegGetCLSIDKey@24.c)
 *     __imp_load__IUnknown_RemoveBackReferences@4 @ 0x6997DE4F (__imp_load__IUnknown_RemoveBackReferences@4.c)
 *     __imp_load__IUnknown_ProfferService@16 @ 0x6997DE59 (__imp_load__IUnknown_ProfferService@16.c)
 *     __imp_load__DriveType@4 @ 0x6997DE63 (__imp_load__DriveType@4.c)
 *     __imp_load__SHAnsiToUnicodeCP@16 @ 0x6997DE6D (__imp_load__SHAnsiToUnicodeCP@16.c)
 *     __imp_load__SHCreateStreamOnModuleResourceW@16 @ 0x6997DE77 (__imp_load__SHCreateStreamOnModuleResourceW@16.c)
 *     __imp_load__SHWaitForSendMessageThread@8 @ 0x6997DE81 (__imp_load__SHWaitForSendMessageThread@8.c)
 *     __imp_load__IsNetDrive@4 @ 0x6997DE8B (__imp_load__IsNetDrive@4.c)
 *     __imp_load__SHLoadRegUIStringW@16 @ 0x6997DE95 (__imp_load__SHLoadRegUIStringW@16.c)
 *     __imp_load__SHLockSharedEx@12 @ 0x6997DE9F (__imp_load__SHLockSharedEx@12.c)
 *     __imp_load__SHCreateOplockProvider@8 @ 0x6997DEA9 (__imp_load__SHCreateOplockProvider@8.c)
 *     __imp_load__SHCreateWorkerWindowW@24 @ 0x6997DEB3 (__imp_load__SHCreateWorkerWindowW@24.c)
 *     __imp_load__SHRegSetValue@28 @ 0x6997DEBD (__imp_load__SHRegSetValue@28.c)
 *     __imp_load__SHCreateStreamOnDllResourceW@16 @ 0x6997DEC7 (__imp_load__SHCreateStreamOnDllResourceW@16.c)
 *     __imp_load__SHRegisterClassW@4 @ 0x6997DED1 (__imp_load__SHRegisterClassW@4.c)
 *     __imp_load__SHGlobalCounterDecrement@4 @ 0x6997DEDB (__imp_load__SHGlobalCounterDecrement@4.c)
 *     __imp_load__IStream_WriteStrLong@8 @ 0x6997DEE5 (__imp_load__IStream_WriteStrLong@8.c)
 *     __imp_load__IStream_ReadStrLong@8 @ 0x6997DEEF (__imp_load__IStream_ReadStrLong@8.c)
 *     __imp_load__SHIsEmptyStream@4 @ 0x6997DEF9 (__imp_load__SHIsEmptyStream@4.c)
 *     __imp_load__StrRetToBSTR@12 @ 0x6997DF03 (__imp_load__StrRetToBSTR@12.c)
 *     __imp_load__SHWindowsPolicyGetValue@12 @ 0x6997DF0D (__imp_load__SHWindowsPolicyGetValue@12.c)
 *     __imp_load__MapWin32ErrorToSTG@4 @ 0x6997DF17 (__imp_load__MapWin32ErrorToSTG@4.c)
 *     __imp_load__SHGetValueGoodBootW@24 @ 0x6997DF21 (__imp_load__SHGetValueGoodBootW@24.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_shcore_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_SHCORE_dll, a1);
  return Helper2(a3, a2);
}
