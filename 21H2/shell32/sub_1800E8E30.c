/*
 * XREFs of sub_1800E8E30 @ 0x1800E8E30
 * Callers:
 *     sub_1800E8DF0 @ 0x1800E8DF0 (sub_1800E8DF0.c)
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800E8E74 @ 0x1800E8E74 (sub_1800E8E74.c)
 */

WCHAR *__fastcall sub_1800E8E30(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_1800E8E74();
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x78u, v4, v5);
    else
      sub_180069DF0(lpMem);
  }
  return lpMem;
}
