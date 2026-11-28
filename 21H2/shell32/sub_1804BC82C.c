/*
 * XREFs of sub_1804BC82C @ 0x1804BC82C
 * Callers:
 *     sub_1804BCD10 @ 0x1804BCD10 (sub_1804BCD10.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1804BC6BC @ 0x1804BC6BC (sub_1804BC6BC.c)
 */

__int64 __fastcall sub_1804BC82C(__int64 a1, __int64 a2)
{
  char **v2; // rsi
  void *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const WCHAR *v8; // r8
  unsigned __int64 v9; // r9
  int v10; // r9d
  __int64 v12; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a2 + 32);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)a2 = 2;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 16);
  v5 = *(void **)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  CoTaskMemFree(v5);
  v8 = (const WCHAR *)(a1 + 24);
  v9 = -1LL;
  do
    ++v9;
  while ( v8[v9] );
  v10 = sub_180086AE0(v7, v6, v8, v9, v12, v2);
  if ( v10 >= 0 )
    sub_1804BC6BC(a2);
  return (unsigned int)v10;
}
