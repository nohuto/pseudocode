/*
 * XREFs of ?DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z @ 0x69C13522
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C132EF (-DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _MicrosoftTelemetryAssertTriggeredArgs@16 @ 0x699A4717 (_MicrosoftTelemetryAssertTriggeredArgs@16.c)
 *     _Win32RemoveDirectory@4 @ 0x69A120F0 (_Win32RemoveDirectory@4.c)
 *     ?CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z @ 0x69C12D50 (-CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z.c)
 *     ?DeleteFileByHandle@@YGJPAX@Z @ 0x69C131AC (-DeleteFileByHandle@@YGJPAX@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CFSTransfer::DestinationCreateRetryLoop(
        CFSTransfer *this,
        const unsigned __int16 *lpPathName,
        unsigned __int64 a3,
        char a4,
        unsigned int a5,
        DWORD dwCreationDisposition,
        unsigned int a7,
        DWORD dwFlagsAndAttributes,
        unsigned int a9,
        void **a10)
{
  signed int v10; // ebx
  DWORD v11; // eax
  unsigned int v12; // ecx
  int v13; // edi
  signed int v14; // esi
  void *FileWithSize; // eax
  unsigned int v16; // ecx
  signed int LastError; // eax
  int v18; // eax
  bool v19; // zf
  CFSTransfer *v20; // eax
  HANDLE v21; // edi
  NTSTATUS v22; // eax
  signed int v23; // eax
  bool v24; // sf
  int v25; // edx
  NTSTATUS v26; // eax
  signed int v27; // eax
  bool v28; // sf
  int v29; // ecx
  unsigned __int64 v31; // [esp-8h] [ebp-B0h]
  unsigned __int64 v32; // [esp-8h] [ebp-B0h]
  const unsigned __int16 *v33; // [esp+0h] [ebp-A8h]
  char *v34; // [esp+4h] [ebp-A4h]
  int v35; // [esp+8h] [ebp-A0h]
  signed int v36; // [esp+10h] [ebp-98h]
  unsigned int v37; // [esp+18h] [ebp-90h]
  int v38; // [esp+2Ch] [ebp-7Ch]
  HANDLE hObject; // [esp+34h] [ebp-74h] BYREF
  char v41; // [esp+3Bh] [ebp-6Dh]
  DWORD dwShareMode; // [esp+3Ch] [ebp-6Ch]
  _BYTE FileInformation[40]; // [esp+40h] [ebp-68h] BYREF
  _DWORD v44[11]; // [esp+68h] [ebp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+94h] [ebp-14h] BYREF

  v10 = a5;
  v11 = dwFlagsAndAttributes;
  v12 = dwCreationDisposition;
  dwShareMode = 0;
  v37 = dwCreationDisposition;
  v41 = 0;
  if ( (dwFlagsAndAttributes & 0x10) != 0 )
  {
    if ( CreateDirectoryW(lpPathName, 0) )
    {
      v41 = 1;
    }
    else
    {
      LastError = GetLastError();
      v14 = LastError;
      if ( LastError > 0 )
        v14 = (unsigned __int16)LastError | 0x80070000;
      if ( (v14 != -2147024713 || (a4 & 2) == 0) && v14 < 0 )
      {
        if ( v14 != -2147024713 && v14 != -2147024891 )
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            (void *)v14,
            (unsigned int)v33,
            v34,
            v35);
        return v14;
      }
    }
    v11 = dwFlagsAndAttributes;
    v12 = dwCreationDisposition;
  }
  v13 = 0;
  v14 = 2555908;
  v38 = 0;
  while ( v38 < 2 )
  {
    HIDWORD(v31) = &hObject;
    LODWORD(v31) = *((_DWORD *)this + 35);
    FileWithSize = CreateFileWithSize(
                     v10,
                     lpPathName,
                     dwShareMode,
                     v12,
                     v12,
                     v11,
                     a3,
                     HIDWORD(a3),
                     v31,
                     v33,
                     (void **)v34);
    v36 = (signed int)FileWithSize;
    if ( (int)FileWithSize >= 0 )
    {
      v20 = this;
      if ( (*((_BYTE *)this + 120) & 0x10) != 0 && dwCreationDisposition == 4 )
      {
        v21 = hObject;
        v22 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v23 = RtlNtStatusToDosError(v22);
        v24 = v23 < 0;
        if ( v23 > 0 )
          v24 = 1;
        if ( v24 )
        {
          DeleteFileByHandle(v21);
          if ( v21 != (HANDLE)-1 )
          {
            CloseHandle(v21);
            v25 = -1;
            hObject = (HANDLE)-1;
            goto LABEL_76;
          }
LABEL_75:
          v25 = (int)hObject;
        }
        else
        {
          if ( (FileInformation[32] & 0x10) != 0 )
            goto LABEL_75;
          DeleteFileByHandle(v21);
          if ( v21 == (HANDLE)-1 )
          {
            v25 = (int)hObject;
          }
          else
          {
            CloseHandle(v21);
            v25 = -1;
            hObject = (HANDLE)-1;
          }
          v14 = 2555908;
          v10 &= ~2u;
          dwCreationDisposition = 1;
        }
LABEL_76:
        v20 = this;
      }
      else
      {
        v25 = (int)hObject;
      }
      if ( (*((_BYTE *)v20 + 120) & 0x10) != 0 && (dwFlagsAndAttributes & 0x1A31A7) != 0 )
      {
        IoStatusBlock.Information = 0LL;
        memset(v44, 0, 0x28u);
        v44[8] = dwFlagsAndAttributes & 0x1A31A7;
        v26 = NtSetInformationFile(
                (HANDLE)v25,
                (PIO_STATUS_BLOCK)&IoStatusBlock.Information,
                v44,
                0x28u,
                FileBasicInformation);
        v27 = RtlNtStatusToDosError(v26);
        v14 = v27;
        v28 = v27 < 0;
        if ( v27 > 0 )
        {
          v14 = (unsigned __int16)v27 | 0x80070000;
          goto LABEL_81;
        }
      }
      else
      {
LABEL_81:
        v28 = v14 < 0;
      }
      if ( !v28 )
      {
        v14 = v36;
        *a10 = hObject;
      }
      goto LABEL_84;
    }
    if ( FileWithSize == (void *)-2147024891 )
    {
      --v38;
      if ( !dwShareMode )
        goto LABEL_29;
      if ( (v10 & 0x10000) != 0 )
      {
        v10 &= ~0x10000u;
        goto LABEL_84;
      }
      if ( (v10 & 0x40000) != 0 )
      {
        v10 &= ~0x40000u;
        goto LABEL_84;
      }
      if ( v10 < 0 )
      {
        v10 &= ~0x80000000;
        goto LABEL_84;
      }
      if ( (v10 & 0x80000) != 0 )
      {
        v10 = a5 & 0x40000 | v10 & 0xFFF7FFFF;
        goto LABEL_84;
      }
      v11 = dwFlagsAndAttributes;
      if ( (dwFlagsAndAttributes & 0x4000) != 0 )
      {
        v10 = a5;
        v11 = dwFlagsAndAttributes & 0xFFFFBFFF;
        v12 = dwCreationDisposition;
        dwFlagsAndAttributes &= ~0x4000u;
      }
      else
      {
        if ( (v10 & 2) == 0 || (*((_BYTE *)this + 120) & 0x10) == 0 )
        {
          v18 = *((_DWORD *)this + 30);
          if ( (v18 & 0x10) == 0 || (v10 & 0x100) == 0 )
          {
            v12 = dwCreationDisposition;
            v19 = ((unsigned __int8)v10 & (unsigned __int8)v18 & 0x10) == 0;
            v11 = dwFlagsAndAttributes;
            if ( v19 )
            {
              v38 = v13;
              v14 = -2147024891;
            }
            else
            {
              v10 &= ~0x10u;
            }
            goto LABEL_86;
          }
          v10 &= ~0x100u;
          goto LABEL_84;
        }
        v12 = v37;
        v10 = a5 & 0xFFFFFFFD;
        dwCreationDisposition = v37;
        dwShareMode = 0;
      }
    }
    else
    {
      if ( FileWithSize == (void *)-2147024809 )
      {
        v12 = dwCreationDisposition;
        if ( dwCreationDisposition != 4 )
        {
          v11 = dwFlagsAndAttributes;
          if ( (v10 & 2) != 0 )
            v10 &= ~2u;
          else
            v14 = -2147024809;
          goto LABEL_86;
        }
      }
      else
      {
        if ( FileWithSize != (void *)-805306315 )
        {
          if ( FileWithSize == (void *)-805306301 )
          {
            if ( dwShareMode )
            {
              v11 = dwFlagsAndAttributes;
              v12 = dwCreationDisposition;
              if ( (v10 & 0x10000) != 0 )
                v10 &= ~0x10000u;
              else
                v14 = -2147024864;
              goto LABEL_86;
            }
LABEL_29:
            dwShareMode = 3;
          }
          else if ( FileWithSize == (void *)-805306182 )
          {
            v14 = -2144927732;
          }
          else
          {
            if ( FileWithSize != (void *)-805306109 )
              goto LABEL_14;
            if ( (a4 & 2) == 0 )
            {
              v14 = -2144927733;
              goto LABEL_84;
            }
            HIDWORD(v32) = &hObject;
            LODWORD(v32) = 0;
            FileWithSize = CreateFileWithSize(1114112, lpPathName, 0, v16, 3u, 0x4000080u, 0, 0, v32, v33, (void **)v34);
            if ( (int)FileWithSize < 0 )
            {
LABEL_14:
              v14 = (signed int)FileWithSize;
              goto LABEL_84;
            }
            CloseHandle(hObject);
          }
LABEL_84:
          v12 = dwCreationDisposition;
LABEL_85:
          v11 = dwFlagsAndAttributes;
          goto LABEL_86;
        }
        v12 = dwCreationDisposition;
        if ( (a4 & 2) == 0 )
        {
          v14 = -2147024816;
          goto LABEL_85;
        }
        if ( dwCreationDisposition != 4 )
          goto LABEL_85;
      }
      v10 = a5;
      v11 = a9 | 0x2000000;
      dwFlagsAndAttributes = a9 | 0x2000000;
      v12 = 3;
      dwShareMode = 0;
      dwCreationDisposition = 3;
    }
LABEL_86:
    v13 = ++v38;
    if ( v14 != 2555908 )
    {
      if ( v13 < 2 )
        goto LABEL_90;
      break;
    }
  }
  if ( v14 == 2555908 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
LABEL_90:
  if ( v41 && v14 < 0 && !Win32RemoveDirectory(lpPathName) )
    MicrosoftTelemetryAssertTriggeredArgs(v29, v14, v10, v29);
  return v14;
}
