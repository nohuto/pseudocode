/*
 * XREFs of ??_GCDropListControlBase@@MEAAPEAXI@Z @ 0x18030FAB0
 * Callers:
 *     ??_ECDropListControlBase@@OBA@EAAPEAXI@Z @ 0x1801557F0 (--_ECDropListControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x18030F6E4 (--1CDropListControlBase@@MEAA@XZ.c)
 */

CDropListControlBase *__fastcall CDropListControlBase::`scalar deleting destructor'(
        CDropListControlBase *this,
        char a2)
{
  CDropListControlBase::~CDropListControlBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x170);
  return this;
}
