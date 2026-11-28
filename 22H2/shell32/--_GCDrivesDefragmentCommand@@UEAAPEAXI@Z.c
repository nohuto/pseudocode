/*
 * XREFs of ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x1802D2260
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18027CC40 (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CDrivesDefragmentCommand *__fastcall CDrivesDefragmentCommand::`scalar deleting destructor'(
        CDrivesDefragmentCommand *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
