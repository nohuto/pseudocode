/*
 * XREFs of ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x1800FE370
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ @ 0x1800FE3A4 (--1HWNDFloat@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAppControlHost *__fastcall CAppControlHost::`scalar deleting destructor'(CAppControlHost *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x170);
  return this;
}
