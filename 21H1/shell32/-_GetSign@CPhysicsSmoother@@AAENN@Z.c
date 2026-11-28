/*
 * XREFs of ?_GetSign@CPhysicsSmoother@@AAENN@Z @ 0x69C371D3
 * Callers:
 *     ?_GetNextCore@CPhysicsSmoother@@AAENN@Z @ 0x69C3711A (-_GetNextCore@CPhysicsSmoother@@AAENN@Z.c)
 * Callees:
 *     <none>
 */

double __thiscall CPhysicsSmoother::_GetSign(CPhysicsSmoother *this, double a2)
{
  if ( a2 < 0.0 )
    return (double)-1;
  else
    return (double)1;
}
