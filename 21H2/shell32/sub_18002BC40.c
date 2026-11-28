/*
 * XREFs of sub_18002BC40 @ 0x18002BC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 *     sub_18002BDA0 @ 0x18002BDA0 (sub_18002BDA0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18002BC40(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x30uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)(v6 + 16) = 0;
    *(_QWORD *)v6 = off_1805BDD50;
    *(_QWORD *)(v6 + 8) = off_1805BDD48;
    *(_DWORD *)(v6 + 32) = 1;
    sub_18002BDA0(v6 + 40);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805BDD20, a2, a3);
    sub_18002BCF0(v7);
  }
  return v5;
}
