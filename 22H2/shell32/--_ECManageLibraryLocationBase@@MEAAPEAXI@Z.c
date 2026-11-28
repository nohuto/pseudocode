/*
 * XREFs of ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z @ 0x180445A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x18044590C (--1CManageLibraryLocationBase@@MEAA@XZ.c)
 */

CManageLibraryLocationBase *__fastcall CManageLibraryLocationBase::`vector deleting destructor'(
        CManageLibraryLocationBase *this,
        char a2)
{
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x188);
  return this;
}
