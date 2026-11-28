/*
 * XREFs of ?FindDistanceFromRange@@YGHHHH@Z @ 0x69C019D9
 * Callers:
 *     ?MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z @ 0x6994DF89 (-MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge FindDistanceFromRange@<eax>(int a1@<edx>, int a2@<ecx>, int a3, int a4, int a5)
{
  if ( a3 < a2 )
    return a2 - a3;
  if ( a3 <= a1 )
    return 0;
  return a1 - a3;
}
