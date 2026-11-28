/*
 * XREFs of sub_1803B26BC @ 0x1803B26BC
 * Callers:
 *     sub_1803B64C0 @ 0x1803B64C0 (sub_1803B64C0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803B66A0 @ 0x1803B66A0 (sub_1803B66A0.c)
 */

__int64 __fastcall sub_1803B26BC(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &off_1805E2C18;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[3] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D1E40, riid, ppv);
    sub_1803B66A0(v6);
  }
  return v4;
}
