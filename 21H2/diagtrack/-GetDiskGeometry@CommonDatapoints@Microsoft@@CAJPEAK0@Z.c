/*
 * XREFs of ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x180177358
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18017CFF4 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x18006AA9C (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

__int64 __fastcall Microsoft::CommonDatapoints::GetDiskGeometry(unsigned int *a1, unsigned int *a2)
{
  signed int LastError; // eax
  int v5; // ebx
  HANDLE FileW; // rdi
  signed int v7; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  __int128 OutBuffer; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  v13 = 0LL;
  v10 = 0LL;
  OutBuffer = 0LL;
  v12 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  memset_0(FileName, 0, 0x208uLL);
  *a1 = 0;
  BytesReturned = 0;
  *a2 = 0;
  if ( !GetSystemDirectoryW(Buffer, 0x104u) )
    goto LABEL_2;
  v5 = StringCchPrintfW((wchar_t *)FileName, 0x104uLL, (wchar_t *)L"\\\\.\\%c:", (unsigned __int16)Buffer[0]);
  if ( v5 < 0 )
    return (unsigned int)v5;
  FileW = CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
LABEL_2:
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    if ( DeviceIoControl(FileW, 0x700A0u, 0LL, 0, &OutBuffer, 0x28u, &BytesReturned, 0LL)
      && (*((__int64 *)&v12 + 1) /= 0x40000000LL,
          *a1 = DWORD2(v12),
          DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &v10, 8u, &BytesReturned, 0LL)) )
    {
      v10 /= 0x40000000LL;
      *a2 = v10;
    }
    else
    {
      v7 = GetLastError();
      v5 = v7;
      if ( v7 > 0 )
        v5 = (unsigned __int16)v7 | 0x80070000;
    }
    CloseHandle(FileW);
  }
  return (unsigned int)v5;
}
