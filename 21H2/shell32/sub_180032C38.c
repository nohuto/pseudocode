/*
 * XREFs of sub_180032C38 @ 0x180032C38
 * Callers:
 *     sub_1800317DC @ 0x1800317DC (sub_1800317DC.c)
 * Callees:
 *     sub_180032CD0 @ 0x180032CD0 (sub_180032CD0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180032C38(void **ppv)
{
  __int64 v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi

  *ppv = 0LL;
  v2 = sub_1800B8AC0(0x28uLL);
  v3 = (void *)v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = &off_1805AD080;
    *(_DWORD *)(v2 + 8) = 1;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 1LL;
    *(_BYTE *)(v2 + 32) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_1805AD060, &stru_180617618, ppv);
    sub_180032CD0(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
