/*
 * XREFs of ?SetScale@CPhysicsSmoother@@QAEJNNII@Z @ 0x69C36FFD
 * Callers:
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ @ 0x69B26BED (-_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ.c)
 *     ?_SetSmoothersScale@COperationStatusTileRateChart@@AAEXNN@Z @ 0x69B2A8AA (-_SetSmoothersScale@COperationStatusTileRateChart@@AAEXNN@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CPhysicsSmoother::SetScale(CPhysicsSmoother *this, double a2, double a3, double a4)
{
  int v4; // edx
  double v5; // st7

  v4 = -2147024809;
  if ( a3 >= 0.0 && a4 > a3 && HIDWORD(a2) )
  {
    *((double *)this + 7) = a3;
    *((double *)this + 8) = a4;
    v5 = (a4 - a3) / (double)HIDWORD(a2);
    v4 = 0;
    *((double *)this + 6) = v5;
    *((double *)this + 1) = v5 * *(double *)this;
    *((double *)this + 3) = *((double *)this + 2) * v5;
    *((double *)this + 5) = v5 * *((double *)this + 4);
  }
  return v4;
}
