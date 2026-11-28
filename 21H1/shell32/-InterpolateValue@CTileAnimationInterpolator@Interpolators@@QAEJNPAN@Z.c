/*
 * XREFs of ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QAEJNPAN@Z @ 0x69D0ED63
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20EBC (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall Interpolators::CTileAnimationInterpolator::InterpolateValue(
        Interpolators::CTileAnimationInterpolator *this,
        double a2,
        double *a3)
{
  int v4; // ecx
  double v5; // st7
  double v6; // st6
  double v7; // st7

  v4 = -2147467259;
  *(double *)LODWORD(a2) = 0.0;
  v5 = *((double *)this + 4);
  if ( v5 > 0.000001 )
  {
    v6 = *((double *)this + 3);
    if ( *(double *)((char *)&a2 + 4) > v6 )
    {
      if ( v6 + v5 > *(double *)((char *)&a2 + 4) )
        return (*(int (__thiscall **)(Interpolators::CTileAnimationInterpolator *, _DWORD, double *, _DWORD))(*(_DWORD *)this + 16))(
                 this,
                 HIDWORD(a2),
                 a3,
                 LODWORD(a2));
      v7 = *((double *)this + 2);
    }
    else
    {
      v7 = *((double *)this + 1);
    }
    *(double *)LODWORD(a2) = v7;
    return 0;
  }
  return v4;
}
