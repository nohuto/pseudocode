/*
 * XREFs of sub_18046F9F8 @ 0x18046F9F8
 * Callers:
 *     sub_1802B4088 @ 0x1802B4088 (sub_1802B4088.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18046E918 @ 0x18046E918 (sub_18046E918.c)
 *     sub_18046F400 @ 0x18046F400 (sub_18046F400.c)
 */

__int64 __fastcall sub_18046F9F8(__int64 a1, __int64 a2, void **a3)
{
  LPVOID v4; // rax
  __int64 v5; // rdx
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v4 = sub_180114470(0x50uLL);
  if ( v4 )
    v6 = (void *)sub_18046E918((__int64)v4, v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805D2810, &stru_180620E40, a3);
    sub_18046F400((__int64)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
