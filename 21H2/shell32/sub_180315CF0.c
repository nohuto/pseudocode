/*
 * XREFs of sub_180315CF0 @ 0x180315CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180311B40 @ 0x180311B40 (sub_180311B40.c)
 */

__int64 __fastcall sub_180315CF0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x60uLL);
    v7[10] = 1;
    *(_QWORD *)v7 = off_1805DBE28;
    v7[9] = 3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D10E0, a2, a3);
    sub_180311B40(v7);
  }
  return v5;
}
