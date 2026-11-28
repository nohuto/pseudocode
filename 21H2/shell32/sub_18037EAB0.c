/*
 * XREFs of sub_18037EAB0 @ 0x18037EAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18037E950 @ 0x18037E950 (sub_18037E950.c)
 *     sub_18037E9C0 @ 0x18037E9C0 (sub_18037E9C0.c)
 */

__int64 __fastcall sub_18037EAB0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x18uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = off_1805E2168;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = sub_18037E950((__int64)v6, a2, a3);
    sub_18037E9C0(v6);
  }
  return v5;
}
