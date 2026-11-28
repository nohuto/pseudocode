/*
 * XREFs of sub_18055B210 @ 0x18055B210
 * Callers:
 *     sub_180160720 @ 0x180160720 (sub_180160720.c)
 *     sub_180160730 @ 0x180160730 (sub_180160730.c)
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18055B120 @ 0x18055B120 (sub_18055B120.c)
 */

WCHAR *__fastcall sub_18055B210(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_18055B120((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x230u, v4, v5);
    else
      sub_180069DF0(lpMem);
  }
  return lpMem;
}
