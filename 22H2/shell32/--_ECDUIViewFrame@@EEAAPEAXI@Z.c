/*
 * XREFs of ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x180101EE0
 * Callers:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x1800DA5F0 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 * Callees:
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x180101F1C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDUIViewFrame *__fastcall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x170);
  return this;
}
