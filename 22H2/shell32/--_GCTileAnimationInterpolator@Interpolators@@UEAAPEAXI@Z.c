/*
 * XREFs of ??_GCTileAnimationInterpolator@Interpolators@@UEAAPEAXI@Z @ 0x180323660
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Interpolators::CTileAnimationInterpolator *__fastcall Interpolators::CTileAnimationInterpolator::`scalar deleting destructor'(
        Interpolators::CTileAnimationInterpolator *this,
        char a2)
{
  *(_QWORD *)this = &Interpolators::CTileAnimationInterpolator::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
