/*
 * XREFs of sub_18022D050 @ 0x18022D050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802291F0 @ 0x1802291F0 (sub_1802291F0.c)
 */

__int64 __fastcall sub_18022D050(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = off_1805D6AE0;
    v6[1] = off_1805D6A38;
    v6[2] = off_1805D6A18;
    v6[3] = off_1805D69E8;
    v6[4] = off_1805D69B8;
    v6[20] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[18] = 0LL;
    v6[19] = 0LL;
    v6[23] = 0LL;
    v6[27] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D02A0, a2, a3);
    sub_1802291F0((volatile signed __int32 *)v7);
  }
  return v5;
}
