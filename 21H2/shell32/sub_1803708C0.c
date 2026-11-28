/*
 * XREFs of sub_1803708C0 @ 0x1803708C0
 * Callers:
 *     sub_18036C430 @ 0x18036C430 (sub_18036C430.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18036CC70 @ 0x18036CC70 (sub_18036CC70.c)
 */

__int64 __fastcall sub_1803708C0(const WCHAR *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char **v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char **)sub_1800B8AC0(0x20uLL);
  v9 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = (char *)off_1805CBE18;
    v6[1] = (char *)off_1805CBDF8;
    v6[3] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( !a1 )
      goto LABEL_9;
    v10 = -1LL;
    do
      ++v10;
    while ( a1[v10] );
    v5 = sub_180086AE0(v8, v7, a1, v10, v12, v9 + 3);
    if ( v5 >= 0 )
LABEL_9:
      v5 = QISearch(v9, &stru_1805D1A10, &iid, a3);
    sub_18036CC70((volatile signed __int32 *)v9);
  }
  return (unsigned int)v5;
}
