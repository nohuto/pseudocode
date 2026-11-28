/*
 * XREFs of sub_180361790 @ 0x180361790
 * Callers:
 *     sub_180361E54 @ 0x180361E54 (sub_180361E54.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_1804A1444 @ 0x1804A1444 (sub_1804A1444.c)
 *     sub_1804A1FD8 @ 0x1804A1FD8 (sub_1804A1FD8.c)
 *     sub_1804A209C @ 0x1804A209C (sub_1804A209C.c)
 */

__int64 __fastcall sub_180361790(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rdx
  unsigned int v6; // esi
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rdx
  int v9; // eax
  __int64 v10; // xmm1_8
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  if ( *(_DWORD *)(a1 + 1296) )
  {
    sub_1804A1FD8(a1, a2, a2);
    v7 = &pszStart;
    v8 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v8 = *(const WCHAR **)(a1 + 24);
    v6 = sub_1804A1444(a1, v8);
    if ( *(_QWORD *)(a1 + 24) )
      v7 = *(const WCHAR **)(a1 + 24);
    SHChangeNotify(4096, 5u, v7, 0LL);
    sub_1804A209C(a1);
  }
  else
  {
    v4 = &pszStart;
    v5 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v5 = *(const WCHAR **)(a1 + 24);
    v6 = sub_180399B3C(a1, v5, a2, &v12);
    sub_180034C40((__int64 *)(a1 + 1424));
    if ( v12 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        v4 = *(const WCHAR **)(a1 + 24);
      SHChangeNotify(0x2000, 5u, v4, 0LL);
    }
  }
  if ( v6 )
  {
    v9 = *(_DWORD *)(a1 + 1356);
    v10 = *(_QWORD *)(a1 + 1348);
    *(_OWORD *)(a1 + 1304) = *(_OWORD *)(a1 + 1332);
    *(_QWORD *)(a1 + 1320) = v10;
    *(_DWORD *)(a1 + 1328) = v9;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v6;
}
