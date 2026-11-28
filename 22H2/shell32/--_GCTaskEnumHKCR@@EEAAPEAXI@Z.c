/*
 * XREFs of ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x1800C8EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800C8F1C (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTaskEnumHKCR *__fastcall CTaskEnumHKCR::`scalar deleting destructor'(CTaskEnumHKCR *this, char a2)
{
  CTaskEnumHKCR::~CTaskEnumHKCR(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
