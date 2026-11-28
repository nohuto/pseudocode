/*
 * XREFs of sub_180350A38 @ 0x180350A38
 * Callers:
 *     sub_180350740 @ 0x180350740 (sub_180350740.c)
 *     sub_180350EC0 @ 0x180350EC0 (sub_180350EC0.c)
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 *     sub_180353A70 @ 0x180353A70 (sub_180353A70.c)
 *     sub_180353E64 @ 0x180353E64 (sub_180353E64.c)
 *     sub_180356AA4 @ 0x180356AA4 (sub_180356AA4.c)
 *     sub_180356FFC @ 0x180356FFC (sub_180356FFC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_180350A38(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  const WCHAR *v10; // r8
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  *(_WORD *)(a1 + 16) = *(_WORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  v5 = -1LL;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  v6 = *(const WCHAR **)a2;
  do
    ++v5;
  while ( v6[v5] );
  v9 = sub_180086AE0(a1, a2, v6, v5, v12, (char **)a1);
  if ( v9 >= 0 )
  {
    v10 = *(const WCHAR **)(a2 + 8);
    do
      ++v2;
    while ( v10[v2] );
    v9 = sub_180086AE0(v8, v7, v10, v2, v13, (char **)(a1 + 8));
    if ( v9 < 0 )
    {
      CoTaskMemFree(*(LPVOID *)a1);
      *(_QWORD *)a1 = 0LL;
    }
  }
  return (unsigned int)v9;
}
