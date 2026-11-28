/*
 * XREFs of sub_18052C498 @ 0x18052C498
 * Callers:
 *     sub_18052622C @ 0x18052622C (sub_18052622C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18052C1D0 @ 0x18052C1D0 (sub_18052C1D0.c)
 */

__int64 __fastcall sub_18052C498(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *v5 = off_1805F2A20;
    v5[1] = off_1805F29B0;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D3320, &stru_180636B78, a3);
    sub_18052C1D0((volatile signed __int32 *)v6);
  }
  return v4;
}
