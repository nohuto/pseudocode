/*
 * XREFs of sub_1802ED6FC @ 0x1802ED6FC
 * Callers:
 *     sub_18000C9D0 @ 0x18000C9D0 (sub_18000C9D0.c)
 * Callees:
 *     sub_18001DB50 @ 0x18001DB50 (sub_18001DB50.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1802ED6FC(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x10uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805DB828;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &stru_1805D0FF0, riid, ppv);
    sub_18001DB50(v5);
  }
  return v4;
}
