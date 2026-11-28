/*
 * XREFs of GetFileInformationByHandleEx @ 0x180055B80
 * Callers:
 *     BasepCopyFileExW @ 0x180056830 (BasepCopyFileExW.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x1800E1ECC (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800E1F4C (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepRemoteIsSMBv1 @ 0x1800E2868 (BasepRemoteIsSMBv1.c)
 *     ValidateAppXAliasFallback @ 0x18012929C (ValidateAppXAliasFallback.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetFileInformationByHandleEx(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  int v5; // esi
  int v6; // edx
  FILE_INFORMATION_CLASS v7; // r10d
  FS_INFORMATION_CLASS v8; // ebp
  BOOLEAN RestartScan; // r11
  DWORD v11; // eax
  NTSTATUS Status; // eax
  NTSTATUS v13; // ecx
  ULONG v15; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  RestartScan = 0;
  if ( FileInformationClass > FileFullDirectoryInfo )
  {
    if ( FileInformationClass == FileFullDirectoryRestartInfo )
    {
      v11 = 72;
      v7 = FileFullDirectoryInformation;
    }
    else
    {
      switch ( FileInformationClass )
      {
        case FileStorageInfo:
          v8 = FileFsSectorSizeInformation;
          v5 = 1;
          v11 = 28;
          goto LABEL_13;
        case FileAlignmentInfo:
          v11 = 4;
          v7 = FileAlignmentInformation;
          goto LABEL_13;
        case FileIdInfo:
          v11 = 24;
          v7 = FileIdInformation;
          goto LABEL_13;
        case FileIdExtdDirectoryInfo:
          v11 = 96;
          v7 = FileIdExtdDirectoryInformation;
          goto LABEL_33;
      }
      if ( FileInformationClass != FileIdExtdDirectoryRestartInfo )
      {
        if ( FileInformationClass == FileCaseSensitiveInfo )
        {
          v11 = 4;
          v7 = FileCaseSensitiveInformation;
        }
        else
        {
          if ( FileInformationClass != FileNormalizedNameInfo )
            goto LABEL_47;
          v11 = 8;
          v7 = FileNormalizedNameInformation;
        }
        goto LABEL_13;
      }
      v11 = 96;
      v7 = FileIdExtdDirectoryInformation;
    }
LABEL_55:
    RestartScan = 1;
    goto LABEL_33;
  }
  switch ( FileInformationClass )
  {
    case FileFullDirectoryInfo:
      v11 = 72;
      v7 = FileFullDirectoryInformation;
      goto LABEL_33;
    case FileBasicInfo:
      v11 = 40;
      v7 = FileBasicInformation;
      break;
    case FileStandardInfo:
      v11 = 24;
      v7 = FileStandardInformation;
      break;
    case FileNameInfo:
      v11 = 8;
      v7 = FileNameInformation;
      break;
    case FileStreamInfo:
      v11 = 32;
      v7 = FileStreamInformation;
      break;
    case FileCompressionInfo:
      v11 = 16;
      v7 = FileCompressionInformation;
      break;
    case FileAttributeTagInfo:
      v11 = 8;
      v7 = FileAttributeTagInformation;
      break;
    case FileIdBothDirectoryInfo:
      v11 = 112;
      v7 = FileIdBothDirectoryInformation;
LABEL_33:
      v6 = 1;
      break;
    case FileIdBothDirectoryRestartInfo:
      v11 = 112;
      v7 = FileIdBothDirectoryInformation;
      goto LABEL_55;
    case FileRemoteProtocolInfo:
      v11 = 116;
      v7 = FileRemoteProtocolInformation;
      break;
    default:
LABEL_47:
      v15 = 87;
LABEL_49:
      RtlSetLastWin32Error(v15);
      return 0;
  }
LABEL_13:
  if ( v11 > dwBufferSize )
  {
    v15 = 24;
    goto LABEL_49;
  }
  if ( v5 )
  {
    Status = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v8);
  }
  else if ( v6 )
  {
    Status = NtQueryDirectoryFile(
               hFile,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               lpFileInformation,
               dwBufferSize,
               v7,
               0,
               0LL,
               RestartScan);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(hFile, 0, 0LL);
      if ( Status < 0 )
        goto LABEL_18;
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = NtQueryInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v7);
  }
  if ( Status < 0 )
  {
LABEL_18:
    v13 = Status;
LABEL_19:
    BaseSetLastNTError(v13);
    return 0;
  }
  if ( FileInformationClass == FileStreamInfo && !IoStatusBlock.Information )
  {
    v13 = -1073741807;
    goto LABEL_19;
  }
  return 1;
}
