/*
 * XREFs of sub_18046DA64 @ 0x18046DA64
 * Callers:
 *     sub_180463090 @ 0x180463090 (sub_180463090.c)
 *     sub_1804631E0 @ 0x1804631E0 (sub_1804631E0.c)
 * Callees:
 *     sub_18010BE78 @ 0x18010BE78 (sub_18010BE78.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804670C0 @ 0x1804670C0 (sub_1804670C0.c)
 */

__int64 __fastcall sub_18046DA64(HANDLE hSourceHandle, int a2, const IID *a3, void **a4)
{
  char *v8; // rax
  HANDLE *v9; // rbx
  HRESULT v10; // edi

  v8 = (char *)sub_180114470(0x40uLL);
  v9 = (HANDLE *)v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = off_1805EB5C0;
    *((_QWORD *)v8 + 2) = 0LL;
    *(_OWORD *)(v8 + 24) = 0LL;
    *(_OWORD *)(v8 + 40) = 0LL;
    *((_DWORD *)v8 + 14) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_18010BE78(hSourceHandle, v9 + 2);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805B3360, a3, a4);
    sub_1804670C0((__int64)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
