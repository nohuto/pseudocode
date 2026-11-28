/*
 * XREFs of sub_1803BE780 @ 0x1803BE780
 * Callers:
 *     sub_18037A59C @ 0x18037A59C (sub_18037A59C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803BDDA0 @ 0x1803BDDA0 (sub_1803BDDA0.c)
 */

__int64 __fastcall sub_1803BE780(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x78uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 12) = -1;
    *((_DWORD *)v6 + 20) = 0;
    *((_DWORD *)v6 + 22) = 0;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    *v6 = off_1805E2D98;
    v6[1] = off_1805E2DD8;
    *((_DWORD *)v6 + 4) = 1;
    *((_DWORD *)v6 + 10) = 15000;
    *((_DWORD *)v6 + 11) = 10000;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1EE0, a2, a3);
    sub_1803BDDA0((volatile signed __int32 *)v7);
  }
  return v5;
}
