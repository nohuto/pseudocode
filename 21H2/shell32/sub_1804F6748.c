/*
 * XREFs of sub_1804F6748 @ 0x1804F6748
 * Callers:
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 *     sub_1804F8314 @ 0x1804F8314 (sub_1804F8314.c)
 *     sub_1804F85D0 @ 0x1804F85D0 (sub_1804F85D0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1804F7B90 @ 0x1804F7B90 (sub_1804F7B90.c)
 */

__int64 __fastcall sub_1804F6748(__int64 a1, const WCHAR *a2, char **a3, _BYTE *a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  int *v9; // rcx
  const WCHAR *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-18h]

  if ( !a2 )
    a2 = &pszStart;
  v7 = 1;
  v8 = sub_1804F7B90(a1, a2);
  if ( v8 < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v9 = *(int **)(a1 + 16);
    *a4 = 1;
    v10 = (const WCHAR *)sub_180049680(v9, v8);
    v13 = -1LL;
    do
      ++v13;
    while ( v10[v13] );
    return (unsigned int)sub_180086AE0(v12, v11, v10, v13, v15, a3);
  }
  return v7;
}
