/*
 * XREFs of sub_180272314 @ 0x180272314
 * Callers:
 *     sub_18027EC70 @ 0x18027EC70 (sub_18027EC70.c)
 *     sub_18028496C @ 0x18028496C (sub_18028496C.c)
 *     sub_180284BF4 @ 0x180284BF4 (sub_180284BF4.c)
 *     sub_180284EF8 @ 0x180284EF8 (sub_180284EF8.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802720B4 @ 0x1802720B4 (sub_1802720B4.c)
 *     sub_180272814 @ 0x180272814 (sub_180272814.c)
 */

__int64 __fastcall sub_180272314(const WCHAR *a1, const WCHAR *a2, const WCHAR *a3, char ***a4)
{
  int v8; // edi
  char **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char **v12; // rbx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+20h] [rbp-38h]

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char **)sub_1800B8AC0(0x48uLL);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 10) = 1;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( !a1 )
      goto LABEL_20;
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( a1[v14] );
    v8 = sub_180086AE0(v11, v10, a1, v14, v19, v12 + 6);
    if ( v8 < 0 )
      goto LABEL_20;
    if ( a2 && (unsigned int)sub_1802720B4(a2) )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a2[v17] );
      v8 = sub_180086AE0(v16, v15, a2, v17, v20, v12 + 7);
    }
    if ( v8 < 0 )
      goto LABEL_20;
    if ( a3 )
    {
      do
        ++v13;
      while ( a3[v13] );
      v8 = sub_180086AE0(v16, v15, a3, v13, v20, v12 + 8);
    }
    if ( v8 >= 0 )
      *a4 = v12;
    else
LABEL_20:
      sub_180272814(v12);
  }
  return (unsigned int)v8;
}
