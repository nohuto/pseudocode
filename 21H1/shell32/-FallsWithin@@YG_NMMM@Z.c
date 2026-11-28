/*
 * XREFs of ?FallsWithin@@YG_NMMM@Z @ 0x69D0CC2F
 * Callers:
 *     ?Intersects@@YG_NPBURECTF@@0@Z @ 0x69D0CDD9 (-Intersects@@YG_NPBURECTF@@0@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall FallsWithin(float a1, float a2, float a3)
{
  double v3; // st6
  double v4; // st5
  double v5; // st7

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( a2 >= (double)a3 )
  {
    v4 = a3;
    v3 = a2;
  }
  return v4 <= v5 && v3 >= v5;
}
