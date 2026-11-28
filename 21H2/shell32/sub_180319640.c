/*
 * XREFs of sub_180319640 @ 0x180319640
 * Callers:
 *     sub_180316CE0 @ 0x180316CE0 (sub_180316CE0.c)
 *     sub_18031854C @ 0x18031854C (sub_18031854C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180316330 @ 0x180316330 (sub_180316330.c)
 *     sub_1803177EC @ 0x1803177EC (sub_1803177EC.c)
 *     sub_180317CD0 @ 0x180317CD0 (sub_180317CD0.c)
 */

__int64 __fastcall sub_180319640(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int v8; // edi
  LPVOID v9; // rcx
  void *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1800B8AC0(0x40uLL);
  if ( v9 )
    v10 = (void *)sub_180316330((__int64)v9, (a1 + 40) & -(__int64)(a1 != 0), a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = sub_1803177EC((__int64)v10);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805D0F50, a3, a4);
    sub_180317CD0((volatile signed __int32 *)v10);
  }
  return (unsigned int)v8;
}
