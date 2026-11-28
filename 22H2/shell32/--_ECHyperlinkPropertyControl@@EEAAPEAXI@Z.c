/*
 * XREFs of ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z @ 0x18030FC10
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z @ 0x180155810 (--_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x18030F820 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 */

CHyperlinkPropertyControl *__fastcall CHyperlinkPropertyControl::`vector deleting destructor'(
        CHyperlinkPropertyControl *this,
        char a2)
{
  CHyperlinkPropertyControl::~CHyperlinkPropertyControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
