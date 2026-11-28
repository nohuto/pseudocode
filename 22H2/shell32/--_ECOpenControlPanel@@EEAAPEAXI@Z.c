/*
 * XREFs of ??_ECOpenControlPanel@@EEAAPEAXI@Z @ 0x18010A4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x18010A50C (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COpenControlPanel *__fastcall COpenControlPanel::`vector deleting destructor'(COpenControlPanel *this, char a2)
{
  COpenControlPanel::~COpenControlPanel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x2B0);
  return this;
}
