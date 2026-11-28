/*
 * XREFs of sub_1800B4FDC @ 0x1800B4FDC
 * Callers:
 *     sub_1800B4EB4 @ 0x1800B4EB4 (sub_1800B4EB4.c)
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B4FDC(const WCHAR *a1, unsigned __int64 LowPart)
{
  HANDLE FileW; // rbp
  HANDLE FileMappingW; // r14
  signed int v5; // ebx
  LARGE_INTEGER v6; // rax
  DWORD v7; // esi
  SIZE_T v8; // r12
  void *v9; // r15
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileSize; // [rsp+50h] [rbp-38h] BYREF

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (v5 = sub_1800B4744(), v5 >= 0) )
  {
    FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
    if ( !FileMappingW )
    {
      v5 = sub_1800B4744();
      if ( v5 < 0 )
        goto LABEL_20;
    }
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      v5 = 0;
    }
    else
    {
      v5 = sub_1800B4744();
      if ( v5 < 0 )
      {
LABEL_19:
        CloseHandle(FileMappingW);
LABEL_20:
        CloseHandle(FileW);
        return (unsigned int)v5;
      }
    }
    v6 = FileSize;
    if ( FileSize.QuadPart > 0x40000000 )
      v6.QuadPart = 0x40000000LL;
    FileSize = v6;
    if ( LowPart )
    {
      if ( LowPart >= v6.LowPart )
        LowPart = v6.LowPart;
    }
    else
    {
      LowPart = v6.LowPart;
    }
    v7 = 0;
    do
    {
      if ( v7 >= LowPart )
        break;
      v8 = LowPart;
      if ( LowPart >= v7 )
        v8 = LowPart - v7;
      v9 = MapViewOfFile(FileMappingW, 4u, 0, v7, v8);
      if ( !v9 )
      {
        v5 = sub_1800B4744();
        if ( v5 < 0 )
          continue;
      }
      VirtualAddresses.VirtualAddress = v9;
      VirtualAddresses.NumberOfBytes = v8;
      CurrentProcess = GetCurrentProcess();
      if ( PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0) )
        v5 = 0;
      else
        v5 = sub_1800B4744();
      UnmapViewOfFile(v9);
      v7 += LowPart;
    }
    while ( v5 >= 0 );
    goto LABEL_19;
  }
  return (unsigned int)v5;
}
