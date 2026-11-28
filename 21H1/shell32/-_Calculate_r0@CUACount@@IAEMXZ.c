/*
 * XREFs of ?_Calculate_r0@CUACount@@IAEMXZ @ 0x698E046B
 * Callers:
 *     ?GetRelevance@CUADBLog@@QAEMPBG@Z @ 0x698E03B4 (-GetRelevance@CUADBLog@@QAEMPBG@Z.c)
 *     ?Snap_r0_Value@CUACount@@QAEXXZ @ 0x69C97FE5 (-Snap_r0_Value@CUACount@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CalculateN@@YGNIIKPAVIUASession@@@Z @ 0x69939975 (-_CalculateN@@YGNIIKPAVIUASession@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

double __thiscall CUACount::_Calculate_r0(CUACount *this)
{
  double v2; // st7
  double v3; // st7
  double v4; // st7
  unsigned int v6; // [esp+0h] [ebp-230h]
  unsigned int v7; // [esp+0h] [ebp-230h]
  struct IUASession *v8; // [esp+4h] [ebp-22Ch]
  struct IUASession *v9; // [esp+4h] [ebp-22Ch]
  double v10; // [esp+Ch] [ebp-224h]
  float v11; // [esp+14h] [ebp-21Ch]
  unsigned int v13[133]; // [esp+18h] [ebp-218h] BYREF

  v10 = _CalculateN(*((_DWORD *)this + 3), *((_DWORD *)this + 18), v6, v8);
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(**((_DWORD **)this + 18) + 40))(
         *((_DWORD *)this + 18),
         2,
         v13) < 0 )
  {
    return (float)0.0;
  }
  else
  {
    v2 = _CalculateN(v13[2], *((_DWORD *)this + 18), v7, v9);
    if ( 0.0 == v2 )
      v3 = 0.0;
    else
      v3 = v10 / v2;
    v11 = v3;
    v4 = 1.0;
    if ( v11 < 1.0 )
      return v11;
  }
  return (float)v4;
}
