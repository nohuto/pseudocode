/*
 * XREFs of SetFileInformationByHandle @ 0x180076A10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     Win32Rename @ 0x180076AC0 (Win32Rename.c)
 */

BOOL __stdcall SetFileInformationByHandle(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  FILE_INFORMATION_CLASS v5; // ecx
  DWORD v6; // eax
  int v7; // eax
  ULONG v9; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  if ( FileInformationClass )
  {
    if ( FileInformationClass != FileRenameInfo )
    {
      switch ( FileInformationClass )
      {
        case FileDispositionInfo:
          v5 = FileDispositionInformation;
          v6 = 1;
          goto LABEL_3;
        case FileAllocationInfo:
          v5 = FileAllocationInformation;
          goto LABEL_11;
        case FileEndOfFileInfo:
          v5 = FileEndOfFileInformation;
LABEL_11:
          v6 = 8;
          goto LABEL_3;
        case FileIoPriorityHintInfo:
          v5 = FileIoPriorityHintInformation;
          v6 = 4;
          if ( *(int *)lpFileInformation < 3 )
            goto LABEL_3;
          goto LABEL_23;
        case FileDispositionInfoEx:
          v5 = FileDispositionInformationEx;
LABEL_17:
          v6 = 4;
          goto LABEL_3;
      }
      if ( FileInformationClass != FileRenameInfoEx )
      {
        if ( FileInformationClass == FileCaseSensitiveInfo )
        {
          v5 = FileCaseSensitiveInformation;
          goto LABEL_17;
        }
LABEL_23:
        v9 = 87;
        goto LABEL_25;
      }
    }
    return Win32Rename(hFile);
  }
  v5 = FileBasicInformation;
  v6 = 40;
LABEL_3:
  if ( v6 <= dwBufferSize )
  {
    v7 = NtSetInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v5);
    if ( v7 >= 0 )
      return 1;
    BaseSetLastNTError(v7);
    return 0;
  }
  v9 = 24;
LABEL_25:
  RtlSetLastWin32Error(v9);
  return 0;
}
