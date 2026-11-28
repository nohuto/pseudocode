/*
 * XREFs of sub_180266EB8 @ 0x180266EB8
 * Callers:
 *     sub_18026239C @ 0x18026239C (sub_18026239C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802606DC @ 0x1802606DC (sub_1802606DC.c)
 *     sub_180264ED0 @ 0x180264ED0 (sub_180264ED0.c)
 */

__int64 __fastcall sub_180266EB8(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180114470(0x98uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1802606DC((__int64)v7, &xmmword_180677E28, a1);
    v8[1] = off_1805D7770;
    *v8 = off_1805D78B8;
    v8[2] = off_1805D76F8;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D0770, a2, a3);
    sub_180264ED0((volatile signed __int32 *)v8);
  }
  return v6;
}
