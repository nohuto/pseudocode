/*
 * XREFs of sub_180289A40 @ 0x180289A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180289A40(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 9) = 0;
    v6[5] = 0LL;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    v6[6] = 0LL;
    *v6 = off_1805D8A30;
    v6[2] = off_1805D8DE0;
    v6[3] = off_1805D8920;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AEDD0, a2, a3);
    sub_18000FF00((volatile signed __int32 *)v7);
  }
  return v5;
}
