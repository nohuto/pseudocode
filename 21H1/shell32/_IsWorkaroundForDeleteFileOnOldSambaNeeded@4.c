/*
 * XREFs of _IsWorkaroundForDeleteFileOnOldSambaNeeded@4 @ 0x69A11D3E
 * Callers:
 *     _SHFastDeleteFile@8 @ 0x69A11EE9 (_SHFastDeleteFile@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall IsWorkaroundForDeleteFileOnOldSambaNeeded(HANDLE hFile)
{
  int v1; // esi
  size_t v4; // [esp-4h] [ebp-94h]
  _BYTE FileInformation[4]; // [esp+8h] [ebp-88h] BYREF
  int v6; // [esp+Ch] [ebp-84h]
  unsigned __int16 v7; // [esp+10h] [ebp-80h]
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+7Ch] [ebp-14h] BYREF

  v1 = 0;
  memset(&IoStatusBlock, 0, sizeof(IoStatusBlock));
  if ( NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &IoStatusBlock.Information, 8u, FileFsDeviceInformation) < 0 )
    return 1;
  if ( (IoStatusBlock.Information & 0x1000000000LL) != 0 )
  {
    LODWORD(v4) = 116;
    memset(FileInformation, 0, v4);
    if ( !GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, FileInformation, 0x74u)
      || v6 != 0x20000
      || v7 < 2u )
    {
      return 1;
    }
  }
  return v1;
}
