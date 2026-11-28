/*
 * XREFs of ?ULongLongToLong@@YGJ_KPAJ@Z @ 0x69C906CF
 * Callers:
 *     ?GetColorizationColorAtTime@CAnimationTimeline@@QAEK_K@Z @ 0x69C90393 (-GetColorizationColorAtTime@CAnimationTimeline@@QAEK_K@Z.c)
 *     ?GetValueAtTime@CAnimationTimeline@@QAEJ_K@Z @ 0x69C904BA (-GetValueAtTime@CAnimationTimeline@@QAEJ_K@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall ULongLongToLong(unsigned __int64 a1, int *a2)
{
  int result; // eax
  int v3; // edx

  result = 0;
  if ( HIDWORD(a1) || (v3 = a1, (unsigned int)a1 > 0x7FFFFFFF) )
  {
    result = -2147024362;
    v3 = -1;
  }
  *a2 = v3;
  return result;
}
