/*
 * XREFs of sub_180243624 @ 0x180243624
 * Callers:
 *     sub_180241964 @ 0x180241964 (sub_180241964.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180243624(__int64 a1)
{
  signed int v2; // ebx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax

  v2 = 0;
  LibraryW = LoadLibraryW(L"DISKCOPY.DLL");
  *(_QWORD *)a1 = LibraryW;
  if ( !LibraryW || (ProcAddress = GetProcAddress(LibraryW, (LPCSTR)1), (*(_QWORD *)(a1 + 8) = ProcAddress) == 0LL) )
  {
    v2 = sub_1800B4744();
    if ( v2 < 0 && *(_QWORD *)a1 )
    {
      FreeLibrary(*(HMODULE *)a1);
      *(_QWORD *)a1 = 0LL;
    }
  }
  return (unsigned int)v2;
}
