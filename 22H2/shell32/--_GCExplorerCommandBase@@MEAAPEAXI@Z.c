/*
 * XREFs of ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x18027CD50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18027CC40 (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CExplorerCommandBase *__fastcall CExplorerCommandBase::`scalar deleting destructor'(
        CExplorerCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
