/*
 * XREFs of sub_1803A8FB0 @ 0x1803A8FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180398FD0 @ 0x180398FD0 (sub_180398FD0.c)
 */

__int64 __fastcall sub_1803A8FB0(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  int v8; // r9d
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = sub_180114470(0x10uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805E2630;
    v6 = QISearch(v5, &stru_1805D1C70, a2, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = v6;
    v9 = 3781;
  }
  else
  {
    v7 = -2147024882;
    v5 = 0LL;
    v8 = -2147024882;
    v9 = 3780;
  }
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\mulprsht.cpp", v8);
LABEL_7:
  if ( v5 )
    sub_180398FD0(v5);
  return v7;
}
