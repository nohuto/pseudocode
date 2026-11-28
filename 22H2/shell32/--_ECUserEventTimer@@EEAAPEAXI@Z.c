/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x1803CC750
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x1803CC9D0 (-Release@CUserEventTimer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x1803CC6B8 (--1CUserEventTimer@@EEAA@XZ.c)
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
