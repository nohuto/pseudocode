/*
 * XREFs of sub_1802C7380 @ 0x1802C7380
 * Callers:
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802C2240 @ 0x1802C2240 (sub_1802C2240.c)
 */

__int64 __fastcall sub_1802C7380(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)sub_1800B8AC0(0x38uLL);
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &off_1805CA2D0;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 2) = 0LL;
    *(IID *)(v6 + 24) = stru_180625EE0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D0EE0, a2, a3);
    sub_1802C2240(v6);
  }
  return v5;
}
