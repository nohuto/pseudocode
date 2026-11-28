/*
 * XREFs of sub_180419E20 @ 0x180419E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_18041AFC0 @ 0x18041AFC0 (sub_18041AFC0.c)
 */

__int64 __fastcall sub_180419E20(__int64 a1, unsigned int a2, char **a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  v3 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !*(_DWORD *)(a1 + 48) )
    return 2147500037LL;
  sub_18041AFC0();
  if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 56) )
    return 2147942487LL;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = &pszStart;
  if ( *(_QWORD *)(v8 + 8 * v3) )
    v9 = *(const WCHAR **)(v8 + 8 * v3);
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  return sub_180086AE0(v7, v6, v9, v10, v12, a3);
}
