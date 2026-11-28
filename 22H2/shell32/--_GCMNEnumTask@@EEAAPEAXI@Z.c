/*
 * XREFs of ??_GCMNEnumTask@@EEAAPEAXI@Z @ 0x1805752C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1805751A8 (--1CMNEnumTask@@EEAA@XZ.c)
 */

CMNEnumTask *__fastcall CMNEnumTask::`scalar deleting destructor'(CMNEnumTask *this, char a2)
{
  CMNEnumTask::~CMNEnumTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
