/*
 * XREFs of ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x180433AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ @ 0x1800FE3A4 (--1HWNDFloat@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

HWNDFloat *__fastcall HWNDFloat::`vector deleting destructor'(HWNDFloat *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x140);
  return this;
}
