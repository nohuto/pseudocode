/*
 * XREFs of ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x180270CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x180270C10 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CSimpleUICommand *__fastcall CSimpleUICommand::`vector deleting destructor'(CSimpleUICommand *this, char a2)
{
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
