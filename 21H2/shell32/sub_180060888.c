/*
 * XREFs of sub_180060888 @ 0x180060888
 * Callers:
 *     sub_1800AB084 @ 0x1800AB084 (sub_1800AB084.c)
 * Callees:
 *     SHValidateUNC @ 0x18028BB90 (SHValidateUNC.c)
 */

__int64 __fastcall sub_180060888(__int64 a1, WCHAR *a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  DWORD LastError; // ebp

  v4 = 2;
  v5 = 0;
  if ( PathIsUNCW(a2)
    && (*(_DWORD *)(a1 + 88) & 0x40000000) == 0
    && !SHValidateUNC(*(HWND *)(a1 + 136), a2, *(_DWORD *)(a1 + 144)) )
  {
    v4 = 0;
    LastError = GetLastError();
    if ( LastError == 50 && PathIsUNCW(a2) && SHValidateUNC(*(HWND *)(a1 + 136), a2, 6u) )
    {
      v4 = 1;
      *(_DWORD *)(a1 + 196) = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 168) = LastError;
      LOBYTE(v5) = LastError != 0;
      *(_DWORD *)(a1 + 208) = v5;
    }
  }
  return v4;
}
