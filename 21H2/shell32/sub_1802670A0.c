/*
 * XREFs of sub_1802670A0 @ 0x1802670A0
 * Callers:
 *     sub_18026239C @ 0x18026239C (sub_18026239C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802608AC @ 0x1802608AC (sub_1802608AC.c)
 *     sub_180264ED0 @ 0x180264ED0 (sub_180264ED0.c)
 */

__int64 __fastcall sub_1802670A0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x98uLL);
  if ( v6 )
    v7 = sub_1802608AC((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D0770, a2, a3);
    sub_180264ED0((volatile signed __int32 *)v7);
  }
  return v5;
}
