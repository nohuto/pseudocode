/*
 * XREFs of sub_1802F1420 @ 0x1802F1420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BA50 @ 0x18002BA50 (sub_18002BA50.c)
 *     sub_18002BA98 @ 0x18002BA98 (sub_18002BA98.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F1420(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  LPVOID v4; // rax
  void *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_1800B8AC0(0xC8uLL);
  if ( v4 )
    v5 = (void *)sub_18002BA98((__int64)v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_1805BDCD0, &stru_18061E758, a2);
    sub_18002BA50((volatile signed __int32 *)v5);
  }
  return v3;
}
