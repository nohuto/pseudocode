/*
 * XREFs of sub_18038954C @ 0x18038954C
 * Callers:
 *     sub_18038BBFC @ 0x18038BBFC (sub_18038BBFC.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18038AC0C @ 0x18038AC0C (sub_18038AC0C.c)
 *     sub_18038B020 @ 0x18038B020 (sub_18038B020.c)
 */

__int64 __fastcall sub_18038954C(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180114470(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[7] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 18) = 0;
    *((_DWORD *)v9 + 11) = 0;
    *((_DWORD *)v9 + 12) = 0;
    *v9 = off_1805E2518;
    v9[1] = off_1805E2540;
    v9[2] = off_1805E24D8;
    v9[3] = off_1805E24F8;
    v9[4] = off_1805E24B8;
    *((_DWORD *)v9 + 10) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_18038AC0C(v10, a1, a2);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805D1C10, a3, a4);
    sub_18038B020(v10);
  }
  return (unsigned int)v8;
}
