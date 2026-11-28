/*
 * XREFs of sub_180586AE4 @ 0x180586AE4
 * Callers:
 *     sub_1803B20B0 @ 0x1803B20B0 (sub_1803B20B0.c)
 *     sub_1803B51F4 @ 0x1803B51F4 (sub_1803B51F4.c)
 *     sub_1803B81A0 @ 0x1803B81A0 (sub_1803B81A0.c)
 * Callees:
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1803B1A50 @ 0x1803B1A50 (sub_1803B1A50.c)
 *     sub_1803B9564 @ 0x1803B9564 (sub_1803B9564.c)
 */

__int64 __fastcall sub_180586AE4(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // edi
  _QWORD *v6; // rbx
  unsigned __int64 v7; // rbp
  int v8; // eax
  void *v9; // rsi
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v5 = sub_180086AE0(a1, (__int64)a2, a2, v3, v13, (char **)&pv);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = (_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 12) )
  {
    sub_1803B1A50((_QWORD *)(a1 + 24), v4, (LPCWCH *)&pv, &v15);
    v7 = v15;
    v8 = sub_1803B9564((_QWORD *)(a1 + 24), v15);
    v9 = pv;
    v5 = v8;
    if ( v8 >= 0 )
    {
      v10 = (_QWORD *)(*v6 + 8 * v7);
      goto LABEL_10;
    }
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 32);
    v5 = 0;
    v9 = pv;
    if ( v11 != v6[3] || (v5 = sub_180047CC0((__int64)v6, v11 + 1), v5 >= 0) )
    {
      v10 = (_QWORD *)(*v6 + 8 * v6[1]++);
LABEL_10:
      if ( v10 )
        *v10 = v9;
    }
  }
  if ( v5 < 0 )
    CoTaskMemFree(v9);
  return (unsigned int)v5;
}
