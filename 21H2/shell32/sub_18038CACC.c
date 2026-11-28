/*
 * XREFs of sub_18038CACC @ 0x18038CACC
 * Callers:
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_18039A514 @ 0x18039A514 (sub_18039A514.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_1803A88E0 @ 0x1803A88E0 (sub_1803A88E0.c)
 *     sub_1804A1444 @ 0x1804A1444 (sub_1804A1444.c)
 *     sub_1804A1FD8 @ 0x1804A1FD8 (sub_1804A1FD8.c)
 *     sub_1804A209C @ 0x1804A209C (sub_1804A209C.c)
 */

__int64 __fastcall sub_18038CACC(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rdx
  unsigned int v6; // esi
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rdx
  unsigned int v9; // eax
  const WCHAR *v10; // r8
  int v11; // eax
  __int64 v12; // xmm1_8
  int v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0;
  if ( *(_DWORD *)(a1 + 1296) )
  {
    if ( (unsigned int)sub_1804A1FD8(a1, a2, a3) )
    {
      v7 = &pszStart;
      v8 = &pszStart;
      if ( *(_QWORD *)(a1 + 24) )
        v8 = *(const WCHAR **)(a1 + 24);
      v9 = sub_1804A1444(a1, v8);
      v10 = &pszStart;
      v6 = v9;
      if ( *(_QWORD *)(a1 + 24) )
        v10 = *(const WCHAR **)(a1 + 24);
      SHChangeNotify(0x2000, 5u, v10, 0LL);
      if ( *(_QWORD *)(a1 + 24) )
        v7 = *(const WCHAR **)(a1 + 24);
      SHChangeNotify(4096, 5u, v7, 0LL);
      sub_1804A209C(a1);
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v4 = &pszStart;
    v5 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v5 = *(const WCHAR **)(a1 + 24);
    v6 = sub_180399B3C(a1, v5, *(_QWORD *)(a1 + 1368), &v14);
    sub_180034C40((__int64 *)(a1 + 1424));
    if ( v14 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        v4 = *(const WCHAR **)(a1 + 24);
      SHChangeNotify(0x2000, 5u, v4, 0LL);
    }
  }
  if ( v6 )
  {
    sub_1803A88E0(a1);
    v11 = *(_DWORD *)(a1 + 1356);
    v12 = *(_QWORD *)(a1 + 1348);
    *(_OWORD *)(a1 + 1304) = *(_OWORD *)(a1 + 1332);
    *(_QWORD *)(a1 + 1320) = v12;
    *(_DWORD *)(a1 + 1328) = v11;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v6;
}
