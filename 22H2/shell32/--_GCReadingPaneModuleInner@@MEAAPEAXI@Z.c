/*
 * XREFs of ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z @ 0x180431F70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180431D90 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::`scalar deleting destructor'(
        CReadingPaneModuleInner *this,
        char a2)
{
  CReadingPaneModuleInner::~CReadingPaneModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x158);
  return this;
}
