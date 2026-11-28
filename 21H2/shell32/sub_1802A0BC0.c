/*
 * XREFs of sub_1802A0BC0 @ 0x1802A0BC0
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1802A07E8 @ 0x1802A07E8 (sub_1802A07E8.c)
 */

WCHAR *__fastcall sub_1802A0BC0(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_1802A07E8(lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x258u, v4, v5);
    else
      sub_180069DF0(lpMem);
  }
  return lpMem;
}
