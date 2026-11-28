/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z @ 0x180107390
 * Callers:
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z @ 0x180153400 (--_ECUICommand@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUICommand@@MEAA@XZ @ 0x1801073CC (--1CUICommand@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
