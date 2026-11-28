/*
 * XREFs of sub_1803EFEC8 @ 0x1803EFEC8
 * Callers:
 *     sub_1802638E0 @ 0x1802638E0 (sub_1802638E0.c)
 *     SHELL32_GetRatingBucket @ 0x1802CC130 (SHELL32_GetRatingBucket.c)
 *     SHELL32_NormalizeRating_0 @ 0x1803EEF6C (SHELL32_NormalizeRating_0.c)
 *     SHELL32_SimpleRatingToFilterCondition_0 @ 0x1803EF390 (SHELL32_SimpleRatingToFilterCondition_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EFEC8(unsigned int a1)
{
  __int64 result; // rax
  unsigned int *v2; // rdx

  result = 0LL;
  if ( a1 != -10 )
  {
    v2 = (unsigned int *)&unk_180662DF4;
    do
    {
      if ( a1 < *v2 )
        break;
      result = (unsigned int)(result + 1);
      ++v2;
    }
    while ( (unsigned int)(result + 1) < 6 );
  }
  return result;
}
