/*
 * XREFs of sub_1800FB838 @ 0x1800FB838
 * Callers:
 *     sub_1800ECD0C @ 0x1800ECD0C (sub_1800ECD0C.c)
 *     sub_1800FB3B0 @ 0x1800FB3B0 (sub_1800FB3B0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

void __fastcall sub_1800FB838(__int64 a1, const WCHAR *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *v9; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+20h] [rbp-18h]

  if ( a1 && a3 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
    if ( !a2 )
      a2 = *(const WCHAR **)(a1 + 32);
    v5 = -1LL;
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    sub_180086AE0(a1, (__int64)a2, a2, v6, v10, (char **)(a3 + 32));
    v9 = *(const WCHAR **)(a1 + 48);
    do
      ++v5;
    while ( v9[v5] );
    sub_180086AE0(v8, v7, v9, v5, v11, (char **)(a3 + 48));
    *(_BYTE *)(a3 + 64) = *(_BYTE *)(a1 + 64);
    *(_BYTE *)(a3 + 65) = *(_BYTE *)(a1 + 65);
  }
}
