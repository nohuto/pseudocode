/*
 * XREFs of sub_18056DE2C @ 0x18056DE2C
 * Callers:
 *     sub_180160AF0 @ 0x180160AF0 (sub_180160AF0.c)
 *     sub_180160B00 @ 0x180160B00 (sub_180160B00.c)
 *     sub_180160B10 @ 0x180160B10 (sub_180160B10.c)
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18056DD00 @ 0x18056DD00 (sub_18056DD00.c)
 */

WCHAR *__fastcall sub_18056DE2C(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_18056DD00(lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x248u, v4, v5);
    else
      sub_180069DF0(lpMem);
  }
  return lpMem;
}
