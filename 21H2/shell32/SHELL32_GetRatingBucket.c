/*
 * XREFs of SHELL32_GetRatingBucket @ 0x1802CC130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803EFEC8 @ 0x1803EFEC8 (sub_1803EFEC8.c)
 */

__int64 __fastcall SHELL32_GetRatingBucket(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r9

  v1 = sub_1803EFEC8(a1);
  *(_DWORD *)(v2 + 8) = v1;
  *(_WORD *)v2 = 19;
  return 0LL;
}
