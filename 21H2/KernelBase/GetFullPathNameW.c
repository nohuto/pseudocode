/*
 * XREFs of GetFullPathNameW @ 0x1800326A0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18002F278 (GetVolumePathNameInternalW.c)
 *     CreateDirectoryW @ 0x1800321B0 (CreateDirectoryW.c)
 *     PathSearchAndQualifyW @ 0x18003FCE0 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x180041580 (CreateProcessInternalW.c)
 *     GetFullPath @ 0x1800E4860 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800E4920 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
