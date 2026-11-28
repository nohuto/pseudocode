/*
 * XREFs of ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x180103FC0
 * Callers:
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x180103F80 (-Release@CTopViewCommand@@UEAAKXZ.c)
 * Callees:
 *     ??1CTopViewCommand@@EEAA@XZ @ 0x180103FFC (--1CTopViewCommand@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTopViewCommand *__fastcall CTopViewCommand::`scalar deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
