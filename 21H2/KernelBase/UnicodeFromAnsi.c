/*
 * XREFs of UnicodeFromAnsi @ 0x1800E6574
 * Callers:
 *     StrToInt64ExA @ 0x1800E6330 (StrToInt64ExA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     LocalAlloc @ 0x180031B60 (LocalAlloc.c)
 */

__int64 __fastcall UnicodeFromAnsi(HLOCAL *a1, const CHAR *a2, WCHAR *a3, int a4)
{
  unsigned int v4; // ebx
  WCHAR *lpWideCharStr; // rdi
  __int64 v9; // rsi
  int v10; // eax

  v4 = 0;
  lpWideCharStr = a3;
  if ( a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    v10 = MultiByteToWideChar(0, 0, a2, v9 + 1, 0LL, 0);
    if ( v10 <= a4 && lpWideCharStr
      || (a4 = v10 + 1, (lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * (v10 + 1))) != 0LL) )
    {
      LOBYTE(v4) = MultiByteToWideChar(0, 0, a2, v9 + 1, lpWideCharStr, a4) > 0;
    }
    *a1 = lpWideCharStr;
  }
  else
  {
    if ( *a1 && a3 != *a1 )
    {
      LocalFree(*a1);
      *a1 = 0LL;
    }
    return 1;
  }
  return v4;
}
