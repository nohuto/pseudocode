/*
 * XREFs of sub_1800E6710 @ 0x1800E6710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800E67D0 @ 0x1800E67D0 (sub_1800E67D0.c)
 *     sub_1800E6808 @ 0x1800E6808 (sub_1800E6808.c)
 */

__int64 __fastcall sub_1800E6710(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  char *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x4C0uLL);
  if ( v6 )
    v7 = (char *)sub_1800E6808(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B74E0, a2, a3);
    sub_1800E67D0(v7 + 16);
  }
  return v5;
}
