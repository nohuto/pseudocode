/*
 * XREFs of sub_180574400 @ 0x180574400
 * Callers:
 *     sub_180160D00 @ 0x180160D00 (sub_180160D00.c)
 *     sub_180160D10 @ 0x180160D10 (sub_180160D10.c)
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180574314 @ 0x180574314 (sub_180574314.c)
 */

WCHAR *__fastcall sub_180574400(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_180574314((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x168u, v4, v5);
    else
      sub_180069DF0(lpMem);
  }
  return lpMem;
}
