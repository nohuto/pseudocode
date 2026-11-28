/*
 * XREFs of sub_1802C72D0 @ 0x1802C72D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802C2240 @ 0x1802C2240 (sub_1802C2240.c)
 */

__int64 __fastcall sub_1802C72D0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)sub_1800B8AC0(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &off_1805CA2D0;
    *((_DWORD *)v6 + 2) = 1;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 12) = 1;
    *(IID *)(v6 + 24) = stru_180625EE0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D0EE0, a2, a3);
    sub_1802C2240(v7);
  }
  return v5;
}
