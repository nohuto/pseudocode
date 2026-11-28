/*
 * XREFs of sub_1800136D0 @ 0x1800136D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800137B0 @ 0x1800137B0 (sub_1800137B0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1800136D0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x240uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 568) = 0LL;
    *(_QWORD *)v6 = off_1805B0068;
    *(_QWORD *)(v6 + 8) = off_1805B0020;
    *(_QWORD *)(v6 + 16) = off_1805AFFF0;
    *(_DWORD *)(v6 + 32) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AFFA0, a2, a3);
    sub_1800137B0(v7);
  }
  return v5;
}
