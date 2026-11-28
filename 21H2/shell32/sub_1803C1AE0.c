/*
 * XREFs of sub_1803C1AE0 @ 0x1803C1AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803C15C0 @ 0x1803C15C0 (sub_1803C15C0.c)
 */

__int64 __fastcall sub_1803C1AE0(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x10uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805E2E78;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805D1F10, a2, a3);
    sub_1803C15C0(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
