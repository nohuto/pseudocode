/*
 * XREFs of sub_1805483C0 @ 0x1805483C0
 * Callers:
 *     sub_1805485B0 @ 0x1805485B0 (sub_1805485B0.c)
 *     sub_180548688 @ 0x180548688 (sub_180548688.c)
 * Callees:
 *     <none>
 */

HMODULE __fastcall sub_1805483C0(const WCHAR *a1, int a2, int a3)
{
  DWORD v3; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi
  HANDLE FileMappingW; // rsi
  unsigned __int64 v7; // rdi

  v3 = 0;
  if ( a1 )
  {
    if ( !a2 )
    {
      LOBYTE(v3) = a3 != 0;
      return LoadLibraryExW(a1, 0LL, v3);
    }
    FileW = CreateFileW(a1, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
    v5 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      FileMappingW = CreateFileMappingW(FileW, 0LL, 8u, 0, 0, 0LL);
      CloseHandle(v5);
      if ( FileMappingW )
      {
        v7 = (unsigned __int64)MapViewOfFile(FileMappingW, 1u, 0, 0, 0LL);
        CloseHandle(FileMappingW);
        if ( v7 )
          return (HMODULE)(v7 | 1);
      }
    }
  }
  return 0LL;
}
