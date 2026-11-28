/*
 * XREFs of ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x1804459F0
 * Callers:
 *     ??_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z @ 0x18015ACB0 (--_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x180445848 (--1CManageLibraryDialog@@UEAA@XZ.c)
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::`vector deleting destructor'(
        CManageLibraryDialog *this,
        char a2)
{
  CManageLibraryDialog::~CManageLibraryDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x2F0);
  return this;
}
