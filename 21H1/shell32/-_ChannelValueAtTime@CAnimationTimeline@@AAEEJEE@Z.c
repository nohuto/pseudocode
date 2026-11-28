/*
 * XREFs of ?_ChannelValueAtTime@CAnimationTimeline@@AAEEJEE@Z @ 0x69C908FB
 * Callers:
 *     ?GetColorizationColorAtTime@CAnimationTimeline@@QAEK_K@Z @ 0x69C90393 (-GetColorizationColorAtTime@CAnimationTimeline@@QAEK_K@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

unsigned __int64 __thiscall CAnimationTimeline::_ChannelValueAtTime(
        CAnimationTimeline *this,
        int a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  int v4; // ecx
  int v5; // edx
  int v7; // [esp+4h] [ebp-Ch]

  v4 = *((_DWORD *)this + 12);
  v5 = v4 - a2;
  v7 = v4;
  if ( v4 - a2 < 0 )
    v5 = 0;
  if ( v4 >= a2 )
    v4 = a2;
  return (unsigned __int64)(((double)(v5 * a3) + (double)(v4 * a4)) / (double)v7);
}
