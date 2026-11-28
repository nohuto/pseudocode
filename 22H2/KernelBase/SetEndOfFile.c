/*
 * XREFs of SetEndOfFile @ 0x180069370
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)
{
  int v2; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  __int64 FileInformation; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  v2 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v2 >= 0 )
  {
    v6 = FileInformation;
    v2 = NtSetInformationFile(hFile, &IoStatusBlock, &v6, 8u, FileEndOfFileInformation);
    if ( v2 >= 0 )
    {
      v7 = FileInformation;
      v2 = NtSetInformationFile(hFile, &IoStatusBlock, &v7, 8u, FileAllocationInformation);
      if ( v2 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v2);
  return 0;
}
