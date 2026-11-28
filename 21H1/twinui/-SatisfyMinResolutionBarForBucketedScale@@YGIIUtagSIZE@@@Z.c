/*
 * XREFs of ?SatisfyMinResolutionBarForBucketedScale@@YGIIUtagSIZE@@@Z @ 0x103F8120
 * Callers:
 *     ?CalcBucketedScaleFactor@@YGIUtagSIZE@@0@Z @ 0x103F7FD6 (-CalcBucketedScaleFactor@@YGIUtagSIZE@@0@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge SatisfyMinResolutionBarForBucketedScale@<eax>(
        unsigned int a1@<ecx>,
        signed int a2,
        struct tagSIZE a3)
{
  LONG v3; // edx
  LONG cx; // esi

  v3 = a2;
  cx = a3.cx;
  if ( a2 > a3.cx )
  {
    v3 = a3.cx;
    cx = a2;
  }
  if ( a1 <= 0x64 )
    return 100;
  do
  {
    if ( 100 * v3 / a1 >= 0x180 && 100 * cx / a1 >= 0x280 )
      break;
    a1 -= 20;
  }
  while ( a1 > 0x64 );
  if ( a1 <= 0x64 )
    return 100;
  return a1;
}
