/*
 * XREFs of sub_180419D90 @ 0x180419D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_18041AFC0 @ 0x18041AFC0 (sub_18041AFC0.c)
 *     sub_18041BC84 @ 0x18041BC84 (sub_18041BC84.c)
 */

__int64 __fastcall sub_180419D90(__int64 a1, __int64 a2, char **a3)
{
  int v4; // esi
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  v4 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
  {
    sub_18041AFC0();
    return sub_18041BC84(*(_QWORD *)(a1 + 32), v4, *(_DWORD *)(a1 + 56), *(_QWORD *)(a1 + 64), (__int64)a3);
  }
  else
  {
    v7 = &pszStart;
    if ( *(_QWORD *)(a1 + 32) )
      v7 = *(const WCHAR **)(a1 + 32);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    return sub_180086AE0(a1, a2, v7, v8, v9, a3);
  }
}
