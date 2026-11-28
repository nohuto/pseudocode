/*
 * XREFs of ??_ECTextPropertyControl@@EEAAPEAXI@Z @ 0x18030FC50
 * Callers:
 *     ??_ECTextPropertyControl@@GBA@EAAPEAXI@Z @ 0x180155830 (--_ECTextPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x18030F8FC (--1CTextPropertyControl@@EEAA@XZ.c)
 */

CTextPropertyControl *__fastcall CTextPropertyControl::`vector deleting destructor'(
        CTextPropertyControl *this,
        char a2)
{
  CTextPropertyControl::~CTextPropertyControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
