/*
 * XREFs of sub_18058BE28 @ 0x18058BE28
 * Callers:
 *     sub_18058A8F0 @ 0x18058A8F0 (sub_18058A8F0.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18058BE28(__int64 a1, char **a2)
{
  int *v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR *v7; // rsi
  unsigned __int64 v8; // r9
  const WCHAR *v9; // r8
  int v10; // edi
  const ITEMIDLIST *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-18h]

  v3 = *(int **)(a1 + 16);
  if ( v3 && *v3 > 0 )
  {
    v7 = (WCHAR *)sub_180049680(v3, 0LL);
    v8 = -1LL;
    v9 = v7 + 5;
    do
      ++v8;
    while ( v9[v8] );
    v10 = sub_180086AE0(v6, v5, v9, v8, v13, a2);
    sub_180069DF0(v7);
    sub_180047A80(*(_QWORD *)(a1 + 16), 0);
  }
  else
  {
    *a2 = 0LL;
    v11 = (const ITEMIDLIST *)sub_180049680(**(int ***)(a1 + 8), *(unsigned int *)(a1 + 24));
    if ( v11 )
      v10 = SHGetNameFromIDList(v11, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)a2);
    else
      v10 = -2147024809;
    if ( v10 >= 0 )
      ++*(_DWORD *)(a1 + 24);
  }
  return (unsigned int)v10;
}
