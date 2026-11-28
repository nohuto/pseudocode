/*
 * XREFs of sub_18049EB7C @ 0x18049EB7C
 * Callers:
 *     sub_1803538B4 @ 0x1803538B4 (sub_1803538B4.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18049F150 @ 0x18049F150 (sub_18049F150.c)
 *     sub_18049F5F0 @ 0x18049F5F0 (sub_18049F5F0.c)
 */

__int64 __fastcall sub_18049EB7C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  HRESULT v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = sub_1800B8AC0(0xE0uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *v9 = off_1805EE608;
    v9[1] = off_1805EE578;
    v9[11] = off_1805CEA70;
    v9[15] = off_1805CEA70;
    v9[19] = 0LL;
    v9[22] = 0LL;
    v9[23] = 0LL;
    v9[25] = 0LL;
    v9[6] = 0LL;
    v9[8] = 0LL;
    v9[10] = 0LL;
    dword_1807026C0 += 4;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_18049F150(v10, a1, a2, a3);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805D29C0, &stru_180635BB0, ppv);
    sub_18049F5F0(v10);
  }
  return (unsigned int)v8;
}
