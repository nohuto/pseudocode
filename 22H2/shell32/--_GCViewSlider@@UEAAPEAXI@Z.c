/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1803DCFD0
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x1803DDADC (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1803DCE3C (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
