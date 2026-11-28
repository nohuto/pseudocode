/*
 * XREFs of ?_GetNextCore@CPhysicsSmoother@@AAENN@Z @ 0x69C3711A
 * Callers:
 *     ?GetNext@CPhysicsSmoother@@QAENN@Z @ 0x69C36FD8 (-GetNext@CPhysicsSmoother@@QAENN@Z.c)
 * Callees:
 *     __o__CIsqrt @ 0x6997CD4E (__o__CIsqrt.c)
 *     ?_GetSign@CPhysicsSmoother@@AAENN@Z @ 0x69C371D3 (-_GetSign@CPhysicsSmoother@@AAENN@Z.c)
 */

double __thiscall CPhysicsSmoother::_GetNextCore(CPhysicsSmoother *this, double a2)
{
  double v3; // st6
  double v4; // st7
  CPhysicsSmoother *v5; // ecx
  double v6; // st6
  double v7; // st6
  double v8; // st7
  double v9; // rt1
  double v10; // st6
  CPhysicsSmoother *v11; // ecx
  double v12; // st7
  double v13; // st6
  double v14; // st7
  double v15; // st6
  double result; // st7
  double v17; // [esp+10h] [ebp-18h]
  double v18; // [esp+18h] [ebp-10h]
  double v19; // [esp+18h] [ebp-10h]
  double v20; // [esp+20h] [ebp-8h]

  v17 = *((double *)this + 10);
  v18 = a2 - v17;
  v20 = *((double *)this + 5);
  v3 = v20;
  if ( *((double *)this + 11) * *((double *)this + 11) / v20 < v18 )
  {
    v3 = *((double *)this + 3);
    v20 = v3;
  }
  v4 = fabs((a2 - v17) * v3);
  _o__CIsqrt();
  v6 = *((double *)this + 1);
  if ( v6 < v4 )
    v4 = v6;
  v7 = v18;
  v19 = fabs(v18);
  if ( v19 >= v4 )
  {
    v9 = v7;
    v10 = v4;
    v8 = v9;
    v19 = v10;
  }
  else
  {
    v8 = v7;
  }
  v12 = CPhysicsSmoother::_GetSign(v5, v8) * v19 - *((double *)this + 11);
  v13 = fabs(v12);
  if ( v20 >= v13 )
    v20 = v13;
  v14 = CPhysicsSmoother::_GetSign(v11, v12) * v20 + *((double *)this + 11);
  *((double *)this + 10) = v17 + v14;
  v15 = v14;
  result = v17 + v14;
  *((double *)this + 11) = v15;
  return result;
}
