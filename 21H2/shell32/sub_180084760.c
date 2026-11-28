/*
 * XREFs of sub_180084760 @ 0x180084760
 * Callers:
 *     SHELL32_IconOverlayManagerInit_0 @ 0x1800846E8 (SHELL32_IconOverlayManagerInit_0.c)
 *     sub_1802D84A0 @ 0x1802D84A0 (sub_1802D84A0.c)
 * Callees:
 *     SHELL32_660 @ 0x18006B720 (SHELL32_660.c)
 *     sub_180084830 @ 0x180084830 (sub_180084830.c)
 *     sub_180084864 @ 0x180084864 (sub_180084864.c)
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180084760(__int64 a1, const IID *a2, void **a3)
{
  __int64 v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x20uLL);
  v6 = (char *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 8) = 1;
    *(_QWORD *)v5 = &off_1805BDFD0;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( !(unsigned int)sub_180084898() )
      SHELL32_660(1);
    if ( (unsigned int)sub_180084864(v6 + 16, 10LL) )
      v7 = QISearch(v6, &stru_1805BDFB0, a2, a3);
    else
      v7 = -2147024882;
    sub_180084830(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
