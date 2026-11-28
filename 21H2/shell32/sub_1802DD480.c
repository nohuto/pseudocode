/*
 * XREFs of sub_1802DD480 @ 0x1802DD480
 * Callers:
 *     sub_1802DD7A0 @ 0x1802DD7A0 (sub_1802DD7A0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     sub_1802DE2F0 @ 0x1802DE2F0 (sub_1802DE2F0.c)
 */

__int64 __fastcall sub_1802DD480(_OWORD *a1, int a2, int a3, __int64 a4, void **ppv)
{
  _DWORD *v8; // rax
  _OWORD *v9; // rbx
  __int128 v10; // xmm1
  int v11; // edi
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v8 = sub_1800B8AC0(0x50uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805DB550;
    *((_OWORD *)v8 + 1) = *a1;
    v10 = a1[1];
    v8[12] = a3;
    v8[16] = a2;
    *((_OWORD *)v8 + 2) = v10;
    *((_QWORD *)v8 + 9) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v13 = v9[1];
    v11 = sub_1800D4BE0((unsigned __int8 *)&v13, (__int64)&stru_180622228, (_QWORD *)v9 + 7);
    if ( v11 >= 0 )
      v11 = QISearch(v9, &stru_1805C39D0, &stru_1806230E0, ppv);
    sub_1802DE2F0(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
