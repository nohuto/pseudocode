/*
 * XREFs of sub_18005CA70 @ 0x18005CA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CB40 @ 0x18005CB40 (sub_18005CB40.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18005CA70(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x20uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 24) = 1;
    *(_QWORD *)v6 = off_1805D52B8;
    *(_QWORD *)(v6 + 8) = off_1805D5290;
    *(_QWORD *)(v6 + 16) = off_1805D5270;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B56F0, a2, a3);
    sub_18005CB40(v7);
  }
  return v5;
}
