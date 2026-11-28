/*
 * XREFs of sub_1804E4F80 @ 0x1804E4F80
 * Callers:
 *     sub_18050AF2C @ 0x18050AF2C (sub_18050AF2C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804E4250 @ 0x1804E4250 (sub_1804E4250.c)
 *     sub_1804E43A0 @ 0x1804E43A0 (sub_1804E43A0.c)
 */

__int64 __fastcall sub_1804E4F80(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x470uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[136] = 0LL;
    *((_DWORD *)v6 + 276) = 0;
    *((_DWORD *)v6 + 277) = 0;
    *((_DWORD *)v6 + 278) = 0;
    *((_DWORD *)v6 + 279) = 0;
    *((_DWORD *)v6 + 280) = 0;
    *((_DWORD *)v6 + 281) = 0;
    *((_DWORD *)v6 + 282) = 0;
    *((_DWORD *)v6 + 283) = 0;
    *((_DWORD *)v6 + 275) = 0;
    *v6 = off_1805F0980;
    v6[1] = off_1805F0910;
    v6[2] = off_1805F0948;
    v6[3] = off_1805F08C8;
    v6[4] = off_1805F08F0;
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 274) = 8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1804E4250(v7, a2, a3);
    sub_1804E43A0((volatile signed __int32 *)v7);
  }
  return v5;
}
