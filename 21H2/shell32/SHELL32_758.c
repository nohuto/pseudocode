/*
 * XREFs of SHELL32_758 @ 0x180011480
 * Callers:
 *     SHELL32_759 @ 0x1800113D0 (SHELL32_759.c)
 * Callees:
 *     sub_180011570 @ 0x180011570 (sub_180011570.c)
 *     sub_180011688 @ 0x180011688 (sub_180011688.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall SHELL32_758(void **ppv)
{
  void *v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi

  v2 = (void *)sub_1800B8AC0(0xC8uLL);
  if ( v2 )
    v3 = (void *)sub_180011688(v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_1805AEEF0, &stru_1806183D8, ppv);
    sub_180011570(v3);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147024882;
  }
  return v4;
}
