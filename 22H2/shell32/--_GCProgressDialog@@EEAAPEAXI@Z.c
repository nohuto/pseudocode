/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x1803F2934
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x180158F00 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x1803F3A40 (-Release@CProgressDialog@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x1803F2798 (--1CProgressDialog@@EEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
