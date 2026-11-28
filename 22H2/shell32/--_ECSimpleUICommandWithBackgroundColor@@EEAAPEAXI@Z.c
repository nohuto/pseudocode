/*
 * XREFs of ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x18027D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x180270C10 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CSimpleUICommandWithBackgroundColor *__fastcall CSimpleUICommandWithBackgroundColor::`vector deleting destructor'(
        CSimpleUICommandWithBackgroundColor *this,
        char a2)
{
  *(_QWORD *)this = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 8) = &CSimpleUICommandWithBackgroundColor::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
