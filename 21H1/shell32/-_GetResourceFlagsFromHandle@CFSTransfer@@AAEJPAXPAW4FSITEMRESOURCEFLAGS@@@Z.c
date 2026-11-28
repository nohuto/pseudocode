/*
 * XREFs of ?_GetResourceFlagsFromHandle@CFSTransfer@@AAEJPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C18146
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C132EF (-DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C194E9 (-_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFSTransfer::_GetResourceFlagsFromHandle(
        CFSTransfer *this,
        HANDLE FileHandle,
        enum FSITEMRESOURCEFLAGS *a3)
{
  NTSTATUS v3; // eax
  int result; // eax
  bool v5; // sf
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+4h] [ebp-14h] BYREF

  *(_DWORD *)a3 = *((_BYTE *)this + 136) != 0 ? 4 : 0;
  v3 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &IoStatusBlock.Information, 8u, FileFsDeviceInformation);
  result = RtlNtStatusToDosError(v3);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    *(_DWORD *)a3 |= (BYTE4(IoStatusBlock.Information) & 0x10 | (HIDWORD(IoStatusBlock.Information) >> 8) & 0x20) >> 4;
  return result;
}
