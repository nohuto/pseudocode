/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180027620
 * Callers:
 *     GetFileAttributesA @ 0x1800252B0 (GetFileAttributesA.c)
 *     LoadLibraryExA @ 0x180026AC0 (LoadLibraryExA.c)
 *     GetModuleHandleA @ 0x180026B20 (GetModuleHandleA.c)
 *     DeleteFileA @ 0x180027680 (DeleteFileA.c)
 *     CreateProcessInternalA @ 0x180040960 (CreateProcessInternalA.c)
 *     CreateEventA @ 0x180058900 (CreateEventA.c)
 *     GetFullPathNameA @ 0x18006F5E0 (GetFullPathNameA.c)
 *     FindFirstFileA @ 0x180075450 (FindFirstFileA.c)
 *     OpenEventA @ 0x1800756F0 (OpenEventA.c)
 *     GetModuleHandleExA @ 0x180076760 (GetModuleHandleExA.c)
 *     CreateMutexExA @ 0x180077470 (CreateMutexExA.c)
 *     GetDriveTypeA @ 0x18007CDF0 (GetDriveTypeA.c)
 *     CreateEventExA @ 0x18007FC40 (CreateEventExA.c)
 *     CreateDirectoryA @ 0x1800806B0 (CreateDirectoryA.c)
 *     CreateHardLinkA @ 0x1800E6380 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800F8B90 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x180123410 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x180127A30 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1801292C0 (GetCompressedFileSizeA.c)
 *     GetFileAttributesExA @ 0x180129310 (GetFileAttributesExA.c)
 *     SetFileAttributesA @ 0x180129370 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x18012A1D0 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x18012A230 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x18012A920 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x18012AB60 (GetDiskFreeSpaceA.c)
 *     GetDiskFreeSpaceExA @ 0x18012ABE0 (GetDiskFreeSpaceExA.c)
 *     GetDiskSpaceInformationA @ 0x18012AC60 (GetDiskSpaceInformationA.c)
 *     GetTempFileNameA @ 0x18012B030 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x18012B1A0 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x18012B490 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(__int64 a1, const CHAR *a2)
{
  __int64 v3; // r8
  int v4; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlInitAnsiStringEx(&DestinationString, a2) < 0 )
    goto LABEL_6;
  LOBYTE(v3) = 1;
  v4 = ((__int64 (__fastcall *)(__int64, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         a1,
         &DestinationString,
         v3);
  if ( v4 >= 0 )
    return 1LL;
  if ( v4 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError((unsigned int)v4);
  return 0LL;
}
