/*
 * XREFs of ??_ECFontProps@@UEAAPEAXI@Z @ 0x1803EFA30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFontProps *__fastcall CFontProps::`vector deleting destructor'(CFontProps *this, char a2)
{
  *(_QWORD *)this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
