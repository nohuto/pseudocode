/*
 * XREFs of ?_ComputeSCurveAnimation@CAnimateWindowSizeWorker@@AAENNNN@Z @ 0x69B872A6
 * Callers:
 *     ?_ComputeAnimation@CAnimateWindowSizeWorker@@AAEXKPAUtagSIZE@@@Z @ 0x69B8719F (-_ComputeAnimation@CAnimateWindowSizeWorker@@AAEXKPAUtagSIZE@@@Z.c)
 * Callees:
 *     __CIpow @ 0x6997CD48 (__CIpow.c)
 */

long double __thiscall CAnimateWindowSizeWorker::_ComputeSCurveAnimation(
        CAnimateWindowSizeWorker *this,
        double a2,
        double a3,
        double a4)
{
  long double v4; // st6

  if ( a2 >= 0.5 )
    v4 = 1.0 - (pow(10.0, 1.0 - a2 + 1.0 - a2) - 1.0) / 9.0 * 0.5;
  else
    v4 = (pow(10.0, a2 + a2) - 1.0) / 9.0 * 0.5;
  return (1.0 - v4) * a3 + v4 * a4;
}
