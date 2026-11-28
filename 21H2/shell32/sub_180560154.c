/*
 * XREFs of sub_180560154 @ 0x180560154
 * Callers:
 *     sub_180160940 @ 0x180160940 (sub_180160940.c)
 *     sub_180160950 @ 0x180160950 (sub_180160950.c)
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18055FFC0 @ 0x18055FFC0 (sub_18055FFC0.c)
 */

WCHAR *__fastcall sub_180560154(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_18055FFC0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x178u, v4, v5);
    else
      sub_180069DF0(lpMem);
  }
  return lpMem;
}
