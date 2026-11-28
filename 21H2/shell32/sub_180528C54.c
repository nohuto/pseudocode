/*
 * XREFs of sub_180528C54 @ 0x180528C54
 * Callers:
 *     sub_1805248D8 @ 0x1805248D8 (sub_1805248D8.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180529120 @ 0x180529120 (sub_180529120.c)
 */

__int64 __fastcall sub_180528C54(const WCHAR *a1, __int64 a2, void **a3)
{
  LPVOID v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]

  v5 = sub_180114470(0x18uLL);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &off_1805CF7E0;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    CoTaskMemFree(*((LPVOID *)v5 + 2));
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v6 = sub_180086AE0(v8, v7, a1, v9, v11, (char **)v5 + 2);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &stru_1805D32E0, &stru_18062E990, a3);
    sub_180529120(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
