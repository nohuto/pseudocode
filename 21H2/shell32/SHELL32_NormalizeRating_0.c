/*
 * XREFs of SHELL32_NormalizeRating_0 @ 0x1803EEF6C
 * Callers:
 *     sub_1802649D0 @ 0x1802649D0 (sub_1802649D0.c)
 *     SHELL32_NormalizeRating @ 0x1802CC1C0 (SHELL32_NormalizeRating.c)
 * Callees:
 *     sub_1803EFEC8 @ 0x1803EFEC8 (sub_1803EFEC8.c)
 */

__int64 __fastcall SHELL32_NormalizeRating_0(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r9

  v1 = dword_180662DF0[(int)sub_1803EFEC8(a1)];
  *(_WORD *)v2 = 0;
  if ( v1 )
  {
    *(_DWORD *)(v2 + 8) = v1;
    *(_WORD *)v2 = 19;
  }
  return 0LL;
}
