/*
 * XREFs of ??_GCCubicBezierLinearInterpolator@Interpolators@@UEAAPEAXI@Z @ 0x1805A8BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

Interpolators::CCubicBezierLinearInterpolator *__fastcall Interpolators::CCubicBezierLinearInterpolator::`scalar deleting destructor'(
        Interpolators::CCubicBezierLinearInterpolator *this,
        char a2)
{
  *(_QWORD *)this = &Interpolators::CTileAnimationInterpolator::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
