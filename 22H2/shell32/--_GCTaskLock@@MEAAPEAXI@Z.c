/*
 * XREFs of ??_GCTaskLock@@MEAAPEAXI@Z @ 0x1804592A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x180458FEC (--1CTaskLock@@MEAA@XZ.c)
 */

CTaskLock *__fastcall CTaskLock::`scalar deleting destructor'(CTaskLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
