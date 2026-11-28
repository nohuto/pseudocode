/*
 * XREFs of sub_1801DA468 @ 0x1801DA468
 * Callers:
 *     SheChangeDirExW @ 0x1801D9B90 (SheChangeDirExW.c)
 *     sub_1801D9F24 @ 0x1801D9F24 (sub_1801D9F24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DA468(const WCHAR *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx

  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  LOBYTE(v3) = !SetEnvironmentVariableW(a1, (LPCWSTR)(a2 & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
  return v3;
}
