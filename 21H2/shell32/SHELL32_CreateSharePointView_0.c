/*
 * XREFs of SHELL32_CreateSharePointView_0 @ 0x180473A50
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x1802CC040 (SHELL32_CreateSharePointView.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180470320 @ 0x180470320 (sub_180470320.c)
 *     sub_180470998 @ 0x180470998 (sub_180470998.c)
 *     sub_180471270 @ 0x180471270 (sub_180471270.c)
 */

__int64 __fastcall SHELL32_CreateSharePointView_0(const wchar_t *a1, const IID *a2, void **a3)
{
  LPVOID v6; // rax
  void *v7; // rbx
  unsigned int v9; // edi

  v6 = sub_1800B8AC0(0x778uLL);
  if ( v6 )
    v7 = (void *)sub_180470320((__int64)v6);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = sub_180470998((__int64)v7, a1);
  if ( !v9 )
    v9 = QISearch(v7, &stru_1805D2850, a2, a3);
  sub_180471270((__int64)v7);
  return v9;
}
