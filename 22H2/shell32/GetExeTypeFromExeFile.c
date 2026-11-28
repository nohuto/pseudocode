/*
 * XREFs of GetExeTypeFromExeFile @ 0x1800840F0
 * Callers:
 *     SHGetFileInfoW @ 0x180083DBC (SHGetFileInfoW.c)
 *     GetExeType @ 0x1801D44E0 (GetExeType.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     MapFileSegment @ 0x1801D46C8 (MapFileSegment.c)
 */

__int64 __fastcall GetExeTypeFromExeFile(const WCHAR *a1)
{
  unsigned int v1; // r14d
  HANDLE FileW; // r13
  DWORD dwAllocationGranularity; // edi
  unsigned int LowPart; // r15d
  HANDLE FileMappingW; // rbx
  unsigned int v6; // esi
  _DWORD *v7; // rcx
  int v8; // r9d
  unsigned int v9; // r8d
  DWORD v10; // r12d
  DWORD v11; // ebx
  __int64 v12; // r10
  _WORD *v13; // rax
  DWORD v14; // ebx
  char *v15; // rax
  int v16; // r14d
  __int64 v17; // rax
  int v18; // ecx
  DWORD dwCreationDisposition[2]; // [rsp+20h] [rbp-D8h]
  DWORD dwCreationDispositiona[2]; // [rsp+20h] [rbp-D8h]
  HANDLE hFileMappingObject; // [rsp+40h] [rbp-B8h] BYREF
  LPCVOID lpBaseAddress; // [rsp+48h] [rbp-B0h]
  unsigned int v24; // [rsp+50h] [rbp-A8h]
  DWORD v25; // [rsp+54h] [rbp-A4h]
  unsigned int v26; // [rsp+58h] [rbp-A0h]
  DWORD v27; // [rsp+5Ch] [rbp-9Ch]
  int v28; // [rsp+60h] [rbp-98h]
  unsigned int v29; // [rsp+64h] [rbp-94h]
  __int64 v30; // [rsp+68h] [rbp-90h]
  int v31; // [rsp+70h] [rbp-88h]
  unsigned int v32; // [rsp+74h] [rbp-84h]
  unsigned int v33; // [rsp+78h] [rbp-80h]
  HANDLE v34; // [rsp+80h] [rbp-78h]
  LARGE_INTEGER FileSize; // [rsp+88h] [rbp-70h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+90h] [rbp-68h] BYREF

  v1 = 0;
  FileW = CreateFileW(a1, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  v34 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    lpBaseAddress = 0LL;
    GetSystemInfo(&SystemInfo);
    dwAllocationGranularity = SystemInfo.dwAllocationGranularity;
    if ( !SystemInfo.dwAllocationGranularity )
      dwAllocationGranularity = 1;
    v27 = dwAllocationGranularity;
    if ( !GetFileSizeEx(FileW, &FileSize) )
      goto LABEL_60;
    if ( FileSize.HighPart )
      LowPart = -1;
    else
      LowPart = FileSize.LowPart;
    v24 = LowPart;
    FileMappingW = CreateFileMappingW(FileW, 0LL, 0x11000002u, 0, LowPart, 0LL);
    hFileMappingObject = FileMappingW;
    if ( !FileMappingW )
    {
      FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, LowPart, 0LL);
      hFileMappingObject = FileMappingW;
    }
    if ( !FileMappingW )
      goto LABEL_60;
    v6 = 64;
    v31 = 64;
    if ( dwAllocationGranularity > 0x40 && LowPart > 0x40 )
    {
      v6 = LowPart;
      if ( dwAllocationGranularity < LowPart )
        v6 = dwAllocationGranularity;
      v31 = v6;
    }
    v25 = 0;
    v26 = v6;
    v7 = MapViewOfFile(FileMappingW, 4u, 0, 0, v6);
    lpBaseAddress = v7;
    if ( v7 )
    {
      if ( *(_WORD *)v7 == 23117 )
      {
        v1 = 23117;
        v28 = 23117;
        v8 = v7[15];
        LODWORD(v30) = v8;
        if ( v8 > 0 )
        {
          if ( dwAllocationGranularity == 0x10000 )
            v9 = (unsigned __int16)v8;
          else
            v9 = v8 % dwAllocationGranularity;
          v29 = v9;
          v10 = v8 - v9;
          v11 = v9 + 2;
          v32 = v9 + 2;
          if ( v9 + 2 < dwAllocationGranularity && v11 + v10 < LowPart )
          {
            v11 = LowPart - v10;
            if ( dwAllocationGranularity < LowPart - v10 )
              v11 = dwAllocationGranularity;
            v32 = v11;
          }
          if ( v10 || v6 < v11 )
          {
            v25 = v8 - v9;
            v6 = v11;
            v26 = v11;
            UnmapViewOfFile(v7);
            if ( !v11 )
            {
LABEL_56:
              v7 = 0LL;
              lpBaseAddress = 0LL;
              FileMappingW = hFileMappingObject;
              goto LABEL_57;
            }
            *(_QWORD *)dwCreationDisposition = v11;
            FileMappingW = hFileMappingObject;
            v7 = MapViewOfFile(hFileMappingObject, 4u, 0, v10, *(SIZE_T *)dwCreationDisposition);
            lpBaseAddress = v7;
            v8 = v30;
            v9 = v29;
          }
          else
          {
            FileMappingW = hFileMappingObject;
          }
          if ( v7 )
          {
            v12 = v9;
            v30 = v9;
            v13 = (_WORD *)((char *)v7 + v9);
            if ( v13 )
            {
              if ( *v13 == 17742 )
              {
                v17 = MapFileSegment(&hFileMappingObject, (unsigned int)v8, 64LL);
                if ( v17 )
                {
                  if ( (*(_BYTE *)(v17 + 54) & 0xFD) == 0 )
                  {
                    v18 = *(unsigned __int16 *)(v17 + 62);
                    if ( (_WORD)v18 )
                    {
                      v1 = (v18 << 16) | 0x454E;
                      v28 = v1;
                    }
                  }
                }
                v7 = lpBaseAddress;
                FileMappingW = hFileMappingObject;
                goto LABEL_57;
              }
              if ( *v13 == 17744 && (v8 & 3) == 0 )
              {
                v14 = v9 + 248;
                v33 = v9 + 248;
                if ( v9 + 248 < dwAllocationGranularity && v14 + v10 < LowPart )
                {
                  v14 = LowPart - v10;
                  if ( dwAllocationGranularity < LowPart - v10 )
                    v14 = dwAllocationGranularity;
                  v33 = v14;
                }
                if ( v25 == v10 && v6 >= v14 )
                {
                  FileMappingW = hFileMappingObject;
LABEL_41:
                  if ( v7 )
                  {
                    v15 = (char *)v7 + v12;
                    if ( (_DWORD *)((char *)v7 + v12) )
                    {
                      LODWORD(v30) = 0;
                      v16 = 0;
                      if ( *((_WORD *)v15 + 46) == 2 )
                      {
                        v16 = (unsigned __int8)v15[74] | ((unsigned __int8)v15[72] << 8);
                        LODWORD(v30) = v16;
                      }
                      v1 = (v16 << 16) | 0x4550;
                      v28 = v1;
                    }
                  }
                  goto LABEL_57;
                }
                v25 = v10;
                v26 = v14;
                UnmapViewOfFile(v7);
                if ( v14 )
                {
                  *(_QWORD *)dwCreationDispositiona = v14;
                  FileMappingW = hFileMappingObject;
                  v7 = MapViewOfFile(hFileMappingObject, 4u, 0, v10, *(SIZE_T *)dwCreationDispositiona);
                  lpBaseAddress = v7;
                  v12 = v30;
                  goto LABEL_41;
                }
                goto LABEL_56;
              }
            }
          }
        }
      }
    }
LABEL_57:
    if ( v7 )
      UnmapViewOfFile(v7);
    CloseHandle(FileMappingW);
LABEL_60:
    CloseHandle(FileW);
  }
  return v1;
}
