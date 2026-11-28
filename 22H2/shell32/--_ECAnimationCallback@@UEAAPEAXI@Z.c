/*
 * XREFs of ??_ECAnimationCallback@@UEAAPEAXI@Z @ 0x180349C40
 * Callers:
 *     ?Release@CAnimationCallback@@UEAAKXZ @ 0x18034A730 (-Release@CAnimationCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180349A68 (--$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

CAnimationCallback *__fastcall CAnimationCallback::`vector deleting destructor'(CAnimationCallback *this, char a2)
{
  *(_QWORD *)this = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
  *((_QWORD *)this + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<DirectUI::Element>((DirectUI::Element **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
