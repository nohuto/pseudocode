/*
 * XREFs of ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z @ 0x18027CE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x18010A5A0 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CExecuteOpenSearchDescription *__fastcall CExecuteOpenSearchDescription::`vector deleting destructor'(
        CExecuteOpenSearchDescription *this,
        char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
