/*
 * XREFs of sub_1803B1738 @ 0x1803B1738
 * Callers:
 *     sub_1803B1140 @ 0x1803B1140 (sub_1803B1140.c)
 *     sub_1803B1598 @ 0x1803B1598 (sub_1803B1598.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1803B14CC @ 0x1803B14CC (sub_1803B14CC.c)
 *     sub_1803B1598 @ 0x1803B1598 (sub_1803B1598.c)
 */

__int64 __fastcall sub_1803B1738(__int64 a1)
{
  const WCHAR *v1; // rdx
  unsigned int v3; // ebx
  LPCWSTR *v4; // r14
  LPVOID *v5; // rsi
  HANDLE FirstFile; // r12
  int v7; // r14d
  const WCHAR *v8; // rdx
  int i; // ebp
  _DWORD *v10; // rax

  v1 = *(const WCHAR **)(a1 + 64);
  v3 = 0;
  if ( !v1 || *(_DWORD *)(a1 + 20) != *(_DWORD *)(a1 + 16) )
    v1 = L"*.*";
  v4 = (LPCWSTR *)(a1 + 56);
  if ( !sub_1803B14CC(*(char **)(a1 + 56), (__int64)v1, (void **)(a1 + 56)) )
    return v3;
  v5 = 0LL;
  FirstFile = FindFirstFileExW(
                *v4,
                FindExInfoBasic,
                (LPVOID)(a1 + 80),
                (FINDEX_SEARCH_OPS)((*(_DWORD *)(a1 + 12) >> 2) & 1),
                0LL,
                2u);
  PathRemoveFileSpecW((LPWSTR)*v4);
  if ( FirstFile == (HANDLE)-1LL )
    return v3;
  while ( 1 )
  {
    if ( *(_WORD *)(a1 + 124) == 46 && (!*(_WORD *)(a1 + 126) || *(_WORD *)(a1 + 126) == 46 && !*(_WORD *)(a1 + 128)) )
      goto LABEL_22;
    if ( (*(_BYTE *)(a1 + 80) & 0x10) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      if ( (*(_BYTE *)(a1 + 12) & 4) != 0 )
        goto LABEL_22;
      v8 = *(const WCHAR **)(a1 + 64);
      if ( v8 )
      {
        if ( *(_DWORD *)(a1 + 20) < *(_DWORD *)(a1 + 16) && !PathMatchSpecW((LPCWSTR)(a1 + 124), v8) )
          goto LABEL_22;
      }
    }
    if ( v7 == (*(_DWORD *)(a1 + 12) & 1) )
    {
      v3 = sub_1803B1598(a1, (_DWORD *)(a1 + 80));
      if ( v3 )
        goto LABEL_25;
      goto LABEL_22;
    }
    if ( !v5 )
    {
      v5 = (LPVOID *)sub_1800C51B0(592, 32);
      if ( !v5 )
        break;
    }
    sub_180043CB0((__int64)v5, 0x7FFFFFFF, (const void *)(a1 + 80));
LABEL_22:
    if ( !FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)(a1 + 80)) )
      goto LABEL_25;
  }
  v3 = -2147024882;
LABEL_25:
  FindClose(FirstFile);
  if ( v5 )
  {
    if ( !v3 )
    {
      for ( i = 0; i < *(_DWORD *)v5; ++i )
      {
        v10 = (_DWORD *)sub_180040E20((__int64)v5, i);
        v3 = sub_1803B1598(a1, v10);
        if ( v3 )
          break;
      }
    }
    sub_1800C5110(v5);
  }
  if ( v3 == 1 )
    return 0;
  return v3;
}
