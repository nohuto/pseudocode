/*
 * XREFs of sub_180350740 @ 0x180350740
 * Callers:
 *     sub_180354E7C @ 0x180354E7C (sub_180354E7C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180350A38 @ 0x180350A38 (sub_180350A38.c)
 *     sub_1803527E0 @ 0x1803527E0 (sub_1803527E0.c)
 */

__int64 __fastcall sub_180350740(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx

  v7 = -2147024882;
  v8 = sub_1800B8AC0(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[7] = 0LL;
    v8[8] = 0LL;
    v8[9] = 0LL;
    *v8 = off_1805E07C8;
    v8[1] = off_1805E0780;
    *((_DWORD *)v8 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v9[10] = a1;
    v7 = sub_180350A38(v9 + 3, a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_1805D16E0, &stru_180634250, a4);
    sub_1803527E0(v9);
  }
  return (unsigned int)v7;
}
