/*
 * XREFs of sub_180553F60 @ 0x180553F60
 * Callers:
 *     sub_18015FF90 @ 0x18015FF90 (sub_18015FF90.c)
 *     sub_18015FFA0 @ 0x18015FFA0 (sub_18015FFA0.c)
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180553E18 @ 0x180553E18 (sub_180553E18.c)
 */

WCHAR *__fastcall sub_180553F60(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_180553E18((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x228u, v4, v5);
    else
      sub_180069DF0(lpMem);
  }
  return lpMem;
}
