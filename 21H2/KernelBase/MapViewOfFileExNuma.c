/*
 * XREFs of MapViewOfFileExNuma @ 0x180067E50
 * Callers:
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     MapViewOfFileEx @ 0x180067DF0 (MapViewOfFileEx.c)
 *     MapViewOfFile @ 0x180067E20 (MapViewOfFile.c)
 *     GetFileVersionInfoByHandle @ 0x18008BC90 (GetFileVersionInfoByHandle.c)
 *     MapViewOfFileFromApp @ 0x1801283C0 (MapViewOfFileFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFileExNuma(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap,
        LPVOID lpBaseAddress,
        DWORD nndPreferred)
{
  DWORD v8; // ecx
  int v9; // r11d
  unsigned int v10; // edx
  int v11; // r8d
  unsigned int v12; // ecx
  int v13; // eax
  ULONG AccessProtection; // edx
  DWORD v15; // ecx
  int v16; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  if ( nndPreferred - 64 <= 0xFFFFFFBE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v8 = dwDesiredAccess & 0x7FFFFFFF;
    ViewSize[0] = dwNumberOfBytesToMap;
    BaseAddress = lpBaseAddress;
    if ( (dwDesiredAccess & 0x80000000) == 0 )
      v8 = dwDesiredAccess;
    SectionOffset.HighPart = dwFileOffsetHigh;
    v9 = ((int)dwDesiredAccess >> 31) & 0x2000;
    SectionOffset.LowPart = dwFileOffsetLow;
    v10 = v8 & 0xDFFFFFFF;
    if ( (v8 & 0x20000000) == 0 )
      v10 = v8;
    v11 = v9 | 0x20000000;
    if ( (v8 & 0x20000000) == 0 )
      v11 = v9;
    v12 = v10 & 0xBFFFFFFF;
    v13 = v10 & 0x40000000;
    if ( (v10 & 0x40000000) == 0 )
      v12 = v10;
    if ( v12 == 33 )
    {
      AccessProtection = v13 != 0 ? 1073741952 : 128;
    }
    else if ( v12 == 1 )
    {
      AccessProtection = v13 != 0 ? 1073741832 : 8;
    }
    else if ( (v12 & 2) != 0 )
    {
      if ( (v12 & 0x20) != 0 )
        AccessProtection = v13 != 0 ? 1073741888 : 64;
      else
        AccessProtection = v13 != 0 ? 1073741828 : 4;
    }
    else if ( (v12 & 4) != 0 )
    {
      if ( (v12 & 0x20) != 0 )
        AccessProtection = v13 != 0 ? 1073741856 : 32;
      else
        AccessProtection = v13 != 0 ? 1073741826 : 2;
    }
    else
    {
      AccessProtection = v13 != 0 ? 1073741825 : 1;
    }
    v15 = 0;
    if ( nndPreferred != -1 )
      v15 = nndPreferred + 1;
    v16 = NtMapViewOfSection(
            hFileMappingObject,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &BaseAddress,
            0LL,
            0LL,
            &SectionOffset,
            ViewSize,
            ViewShare,
            v11 | v15,
            AccessProtection);
    if ( v16 >= 0 )
      return BaseAddress;
    BaseSetLastNTError(v16);
  }
  return 0LL;
}
