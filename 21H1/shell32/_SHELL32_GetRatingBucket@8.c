/*
 * XREFs of _SHELL32_GetRatingBucket@8 @ 0x69AD4840
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRatingBucketIndex@@YGHI@Z @ 0x69BBACCC (-_GetRatingBucketIndex@@YGHI@Z.c)
 */

int __stdcall SHELL32_GetRatingBucket(int a1, int a2)
{
  int result; // eax
  unsigned int savedregs; // [esp+0h] [ebp+0h]

  *(_DWORD *)(a2 + 8) = _GetRatingBucketIndex(savedregs);
  result = 0;
  *(_WORD *)a2 = 19;
  return result;
}
