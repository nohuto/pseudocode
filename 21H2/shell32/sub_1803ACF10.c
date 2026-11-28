/*
 * XREFs of sub_1803ACF10 @ 0x1803ACF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803AB7CC @ 0x1803AB7CC (sub_1803AB7CC.c)
 *     sub_1803ABAC0 @ 0x1803ABAC0 (sub_1803ABAC0.c)
 */

__int64 __fastcall sub_1803ACF10(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x78uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[7] = 0LL;
    v6[9] = 0LL;
    v6[11] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    *v6 = &off_1805E27D0;
    v6[1] = off_1805E2870;
    v6[2] = off_1805E2790;
    v6[3] = off_1805E27B0;
    v6[4] = off_1805E2750;
    v6[5] = off_1805E2770;
    v6[6] = off_1805E26F8;
    v6[8] = off_1805E2728;
    *((_DWORD *)v6 + 20) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1803AB7CC((__int64)v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805D1CC0, a2, a3);
    sub_1803ABAC0((volatile signed __int32 *)v7);
  }
  return (unsigned int)v5;
}
