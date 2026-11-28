/*
 * XREFs of sub_1802895C0 @ 0x1802895C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1802895C0(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x38uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 9) = 0;
    v5[5] = 0LL;
    v5[1] = 0LL;
    *((_DWORD *)v5 + 8) = 1;
    v5[6] = 0LL;
    *v5 = off_1805D8A30;
    v5[2] = off_1805D8B00;
    v5[3] = off_1805D8920;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805AEDD0, a2, a3);
    sub_18000FF00((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
