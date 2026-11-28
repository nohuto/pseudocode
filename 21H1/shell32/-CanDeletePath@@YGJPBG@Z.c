/*
 * XREFs of ?CanDeletePath@@YGJPBG@Z @ 0x69C1263D
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AAE_NPAUIShellItem@@KK@Z @ 0x69C1A43D (-_ShouldAttemptHardLink@CFSTransfer@@AAE_NPAUIShellItem@@KK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CanDeletePath(const WCHAR *this)
{
  HANDLE FileW; // ebx
  signed int v3; // esi
  signed int v4; // eax
  bool v5; // sf
  int Information; // eax
  HANDLE v7; // esi
  signed int v8; // eax
  bool v9; // sf
  NTSTATUS v10; // eax
  signed int v11; // eax
  bool v12; // sf
  NTSTATUS v13; // eax
  signed int v14; // eax
  bool v15; // sf
  NTSTATUS v16; // eax
  signed int v17; // eax
  signed int LastError; // eax
  bool v19; // sf
  int v21; // [esp+Ch] [ebp-4Ch]
  char v22; // [esp+16h] [ebp-42h] BYREF
  char v23; // [esp+17h] [ebp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+18h] [ebp-40h] BYREF
  _DWORD FileInformation[11]; // [esp+28h] [ebp-30h] BYREF

  FileW = CreateFileW(this, 0x30080u, 7u, 0, 3u, 0x2200000u, 0);
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v3 = LastError;
    v19 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v19 = 1;
    }
    if ( !v19 )
      return -2147467259;
  }
  else
  {
    v3 = 0;
    v21 = 0;
    if ( NtQueryInformationFile(FileW, &IoStatusBlock, &IoStatusBlock.Information, 8u, FileAttributeTagInformation) < 0 )
    {
      if ( NtQueryInformationFile(FileW, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) < 0 )
        goto LABEL_17;
      Information = FileInformation[8];
    }
    else
    {
      if ( (IoStatusBlock.Information & 0x400) != 0 )
      {
        if ( HIDWORD(IoStatusBlock.Information) == -1610612733
          || HIDWORD(IoStatusBlock.Information) == -1610612724
          || (CloseHandle(FileW), FileW = CreateFileW(this, 0x30000u, 7u, 0, 3u, 0x2000000u, 0), FileW != (HANDLE)-1)
          || (FileW = CreateFileW(this, 0x30000u, 7u, 0, 3u, 0x2200000u, 0), FileW != (HANDLE)-1) )
        {
          v3 = 0;
        }
        else
        {
          v4 = GetLastError();
          v3 = v4;
          v5 = v4 < 0;
          if ( v4 > 0 )
          {
            v3 = (unsigned __int16)v4 | 0x80070000;
            v5 = 1;
          }
          if ( !v5 )
            v3 = -2147467259;
        }
      }
      Information = IoStatusBlock.Information;
    }
    v21 = Information;
    if ( v3 >= 0 )
    {
LABEL_17:
      if ( (v21 & 1) != 0 )
      {
        v7 = CreateFileW(this, 0x30180u, 7u, 0, 3u, 0x2200000u, 0);
        if ( v7 == (HANDLE)-1 )
        {
          v8 = GetLastError();
          v3 = v8;
          v9 = v8 < 0;
          if ( v8 > 0 )
          {
            v3 = (unsigned __int16)v8 | 0x80070000;
            v9 = 1;
          }
          if ( !v9 )
            v3 = -2147467259;
LABEL_38:
          CloseHandle(FileW);
          return v3;
        }
        CloseHandle(FileW);
        memset(FileInformation, 0, 0x28u);
        FileW = v7;
        FileInformation[8] = v21 & 0xFFFFFFFE;
        if ( (v21 & 0xFFFFFFFE) == 0 )
          FileInformation[8] = 128;
        v10 = NtSetInformationFile(v7, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v11 = RtlNtStatusToDosError(v10);
        v3 = v11;
        v12 = v11 < 0;
        if ( v11 <= 0 )
        {
LABEL_28:
          if ( !v12 )
          {
            v22 = 1;
            v13 = NtSetInformationFile(FileW, &IoStatusBlock, &v22, 1u, FileDispositionInformation);
            if ( v13 == -1073741535 )
            {
              v3 = -2147024864;
            }
            else
            {
              v14 = RtlNtStatusToDosError(v13);
              v3 = v14;
              v15 = v14 < 0;
              if ( v14 > 0 )
              {
                v3 = (unsigned __int16)v14 | 0x80070000;
                v15 = 1;
              }
              if ( !v15 )
              {
                v23 = 0;
                v16 = NtSetInformationFile(FileW, &IoStatusBlock, &v23, 1u, FileDispositionInformation);
                v17 = RtlNtStatusToDosError(v16);
                v3 = v17;
                if ( v17 > 0 )
                  v3 = (unsigned __int16)v17 | 0x80070000;
              }
            }
            if ( (v21 & 1) != 0 )
            {
              memset(FileInformation, 0, 0x28u);
              FileInformation[8] = v21;
              NtSetInformationFile(FileW, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
            }
          }
          goto LABEL_38;
        }
        v3 = (unsigned __int16)v11 | 0x80070000;
      }
      v12 = v3 < 0;
      goto LABEL_28;
    }
  }
  return v3;
}
