/*
 * XREFs of sub_1802278D0 @ 0x1802278D0
 * Callers:
 *     sub_18021AFB0 @ 0x18021AFB0 (sub_18021AFB0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180225C30 @ 0x180225C30 (sub_180225C30.c)
 */

__int64 __fastcall sub_1802278D0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0xB8uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[17] = 0LL;
    *((_DWORD *)v6 + 42) = 0;
    *v6 = off_1805D68B0;
    v6[1] = off_1805D68F8;
    v6[2] = off_1805D6988;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D0240, a2, a3);
    sub_180225C30((__int64)v7);
  }
  return v5;
}
