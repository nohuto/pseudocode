/*
 * XREFs of sub_180463BCC @ 0x180463BCC
 * Callers:
 *     sub_1804646B8 @ 0x1804646B8 (sub_1804646B8.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_18023B22C @ 0x18023B22C (sub_18023B22C.c)
 *     sub_18046681C @ 0x18046681C (sub_18046681C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180463BCC(
        LPCWSTR lpFileName,
        int a2,
        DWORD a3,
        __int64 a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  DWORD v10; // edx
  HANDLE FileW; // rax
  __int64 v12; // rbx
  signed int LastError; // eax
  int v14; // edi
  int v15; // edx
  int v16; // eax
  int v17; // edx
  __int64 v18; // rax
  HANDLE v19; // rax
  signed int v20; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // r9
  int v23; // edx
  HANDLE hFile; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 FileInformation; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]

  *a9 = -1LL;
  hFile = (HANDLE)-1LL;
  v10 = a2 | 0x100080;
  if ( (dwFlagsAndAttributes & 0x10) != 0 )
  {
    FileW = CreateFileW(lpFileName, v10, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    sub_18023B22C(&hFile, FileW);
    v12 = (__int64)hFile;
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v14 = 0;
    }
    else
    {
      LastError = GetLastError();
      v14 = LastError;
      if ( LastError > 0 )
        v14 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v14 < 0 )
    {
      if ( v14 == -2147024891 )
        goto LABEL_33;
      v15 = 2219;
      goto LABEL_20;
    }
    v16 = sub_18046681C(lpFileName, dwFlagsAndAttributes, a8, (__int64)&hFile);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 2223;
LABEL_23:
      sub_1800D1940(
        (int)retaddr,
        v17,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        v16);
      v12 = (__int64)hFile;
      goto LABEL_33;
    }
    v18 = (__int64)hFile;
    goto LABEL_32;
  }
  v19 = CreateFileW(lpFileName, v10, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
  sub_18023B22C(&hFile, v19);
  v12 = (__int64)hFile;
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v14 = 0;
  }
  else
  {
    v20 = GetLastError();
    v14 = v20;
    if ( v20 > 0 )
      v14 = (unsigned __int16)v20 | 0x80070000;
  }
  if ( v14 >= 0 )
  {
    v16 = sub_18046681C(lpFileName, dwFlagsAndAttributes, a8, (__int64)&hFile);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 2240;
      goto LABEL_23;
    }
    v21 = 0LL;
    if ( a7 > 0x400 )
      v21 = a7;
    FileInformation = v21;
    v12 = (__int64)hFile;
    if ( SetFileInformationByHandle(hFile, FileAllocationInfo, &FileInformation, 8u) )
    {
      if ( v12 != -1 )
      {
        v18 = v12;
LABEL_32:
        v12 = -1LL;
        v14 = 0;
        *a9 = v18;
        goto LABEL_33;
      }
      v23 = 2262;
    }
    else
    {
      v23 = 2259;
    }
    v14 = sub_1801DF678(
            (int)retaddr,
            v23,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            v22);
    goto LABEL_33;
  }
  if ( v14 != -2147024816 && v14 != -2147024891 )
  {
    v15 = 2236;
LABEL_20:
    sub_1800D1940(
      (int)retaddr,
      v15,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v14);
  }
LABEL_33:
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v12);
  return (unsigned int)v14;
}
