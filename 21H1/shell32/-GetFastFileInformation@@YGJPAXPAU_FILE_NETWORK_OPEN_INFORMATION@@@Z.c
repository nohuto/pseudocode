/*
 * XREFs of ?GetFastFileInformation@@YGJPAXPAU_FILE_NETWORK_OPEN_INFORMATION@@@Z @ 0x69C1408B
 * Callers:
 *     ?Stat@CHandleStream@@UAGJPAUtagSTATSTG@@K@Z @ 0x69C15DF0 (-Stat@CHandleStream@@UAGJPAUtagSTATSTG@@K@Z.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YGJPAXPBGPAPAUIBindCtx@@@Z @ 0x69C17175 (-_CreateFileSystemBindCtxFromOpenHandle@@YGJPAXPBGPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall GetFastFileInformation(void *a1, _DWORD *a2)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  unsigned int v6; // esi
  bool v7; // sf
  signed int LastError; // eax
  bool v9; // sf
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+10h] [ebp-50h] BYREF
  int v12; // [esp+20h] [ebp-40h]
  int v13; // [esp+24h] [ebp-3Ch]
  _DWORD FileInformation[11]; // [esp+30h] [ebp-30h] BYREF

  v4 = NtQueryInformationFile(a1, &IoStatusBlock, a2, 0x38u, FileNetworkOpenInformation);
  v5 = RtlNtStatusToDosError(v4);
  v6 = v5;
  v7 = v5 < 0;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
    v7 = 1;
  }
  if ( v7 )
  {
    v6 = 0;
    if ( GetFileInformationByHandleEx(a1, FileBasicInfo, FileInformation, 0x28u)
      && GetFileInformationByHandleEx(a1, FileStandardInfo, &IoStatusBlock.Information, 0x18u) )
    {
      *a2 = FileInformation[0];
      a2[1] = FileInformation[1];
      a2[2] = FileInformation[2];
      a2[3] = FileInformation[3];
      a2[4] = FileInformation[4];
      a2[5] = FileInformation[5];
      a2[6] = FileInformation[6];
      a2[7] = FileInformation[7];
      a2[12] = FileInformation[8];
      *((_QWORD *)a2 + 4) = IoStatusBlock.Information;
      a2[10] = v12;
      a2[11] = v13;
    }
    else
    {
      LastError = GetLastError();
      v6 = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        return -2147467259;
    }
  }
  return v6;
}
