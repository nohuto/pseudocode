/*
 * XREFs of sub_1802DB9D8 @ 0x1802DB9D8
 * Callers:
 *     sub_1800D2080 @ 0x1800D2080 (sub_1800D2080.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802DB9D8(LPCWSTR lpFileName, PWSTR pszPath)
{
  int v4; // ebx
  __int64 v5; // rcx
  HANDLE FileW; // r15
  unsigned __int16 *v7; // rdi
  unsigned int v8; // esi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  const WCHAR *v11; // rbx
  int v12; // eax
  LPVOID lpOutBuffer; // [rsp+40h] [rbp-4D8h] BYREF
  DWORD BytesReturned; // [rsp+48h] [rbp-4D0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+50h] [rbp-4C8h] BYREF
  WCHAR pszPatha[264]; // [rsp+C0h] [rbp-458h] BYREF
  WCHAR pszMore[264]; // [rsp+2D0h] [rbp-248h] BYREF

  if ( (int)sub_180092E30(pszPatha, 260LL, (__int64)lpFileName) < 0
    || PathCchAddBackslash(pszPatha, 0x104uLL) < 0
    || !GetVolumeNameForVolumeMountPointW(pszPatha, szVolumeName, 0x32u) )
  {
    FileW = CreateFileW(lpFileName, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
      v4 = sub_1800B4744();
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
    v4 = sub_1800484CC(v5, 64, 0x4000uLL, &lpOutBuffer);
    if ( v4 < 0 )
    {
LABEL_27:
      CloseHandle(FileW);
      return (unsigned int)v4;
    }
    BytesReturned = 0;
    v7 = (unsigned __int16 *)lpOutBuffer;
    if ( !DeviceIoControl(FileW, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
    {
      v4 = sub_1800B4744();
      if ( v4 < 0 )
        goto LABEL_26;
    }
    if ( *(_DWORD *)v7 == -1610612733 )
    {
      v8 = v7[5];
      v9 = ((unsigned __int64)v7[4] >> 1) + 8;
    }
    else
    {
      if ( *(_DWORD *)v7 != -1610612724 )
        goto LABEL_25;
      v8 = v7[7];
      v9 = ((unsigned __int64)v7[6] >> 1) + 10;
    }
    v10 = v8 >> 1;
    v11 = &v7[v9];
    if ( v11 )
    {
      if ( !StrCmpNCW(v11, L"\\??\\", 4) )
        v11 += 4;
      if ( PathIsRelativeW(v11) )
      {
        v4 = sub_1800C6D7C(pszMore, 260LL, (__int64)v11, v10);
        if ( v4 < 0 )
          goto LABEL_26;
        v4 = sub_180092E30(pszPath, 260LL, (__int64)lpFileName);
        if ( v4 < 0 )
          goto LABEL_26;
        v4 = PathCchRemoveFileSpec(pszPath, 0x104uLL);
        if ( v4 < 0 )
          goto LABEL_26;
        v12 = PathCchAppend(pszPath, 0x104uLL, pszMore);
      }
      else
      {
        v12 = sub_1800C6D7C(pszPath, 260LL, (__int64)v11, v10);
      }
      v4 = v12;
LABEL_26:
      LocalFree(v7);
      goto LABEL_27;
    }
LABEL_25:
    v4 = -2147467259;
    goto LABEL_26;
  }
  v4 = sub_180092E30(pszPath, 260LL, (__int64)lpFileName);
  if ( v4 >= 0 )
    return 1;
  return (unsigned int)v4;
}
