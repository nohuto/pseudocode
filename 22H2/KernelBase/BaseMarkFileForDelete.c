/*
 * XREFs of BaseMarkFileForDelete @ 0x1800E05E0
 * Callers:
 *     ReplaceFileExInternal @ 0x180052F90 (ReplaceFileExInternal.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800561E8 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyFileExW @ 0x180056820 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180058C5C (BaseCopyStream.c)
 *     BasepCopyCompression @ 0x18008DE1C (BasepCopyCompression.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800925C8 (BasepCopySetContextAndCheckCallback.c)
 *     BasepOpenRestartableFile @ 0x1800E1D08 (BasepOpenRestartableFile.c)
 *     CreateDirectoryExW @ 0x1800E4460 (CreateDirectoryExW.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-48h] BYREF
  _OWORD FileInformation[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h]

  if ( !a2 )
  {
    LODWORD(v7) = 0;
    NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    LOBYTE(a2) = v7;
  }
  if ( (a2 & 1) != 0 )
  {
    v7 = 128LL;
    memset(FileInformation, 0, sizeof(FileInformation));
    NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  return NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
}
