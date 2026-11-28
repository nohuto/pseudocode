/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x1800365E0
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x180096574 (EnsureSortVersionDllTableEntry.c)
 * Callees:
 *     FreeLibrary @ 0x1800232C0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002DA10 (LoadLibraryExW.c)
 *     GetProcAddress @ 0x180033080 (GetProcAddress.c)
 *     QueryRegSortVersionDll @ 0x1800379E0 (QueryRegSortVersionDll.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     IsDefaultVersion @ 0x1800F8288 (IsDefaultVersion.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  WCHAR *v2; // rcx
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC SortGetHandle; // rdi
  FARPROC SortCloseHandle; // rsi
  _QWORD *result; // rax
  unsigned int v8; // ecx
  WCHAR LibFileName[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(LibFileName, 0, 0x208uLL);
  if ( (unsigned int)QueryRegSortVersionDll(a1, LibFileName, 260LL) )
  {
    v2 = LibFileName;
  }
  else
  {
    if ( !(unsigned int)IsDefaultVersion(a1) )
      return 0LL;
    v2 = L"kernel32.dll";
  }
  Library = LoadLibraryExW(v2, 0LL, 0);
  v4 = Library;
  if ( Library )
  {
    SortGetHandle = GetProcAddress(Library, "SortGetHandle");
    if ( SortGetHandle )
    {
      SortCloseHandle = GetProcAddress(v4, "SortCloseHandle");
      if ( SortCloseHandle )
      {
        result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
        if ( result )
        {
          v8 = *(_DWORD *)(a1 + 4) & 0xFFFFFF00;
          result[1] = v4;
          *(_DWORD *)result = v8;
          result[3] = SortCloseHandle;
          result[2] = SortGetHandle;
          return result;
        }
      }
    }
    FreeLibrary(v4);
  }
  return 0LL;
}
