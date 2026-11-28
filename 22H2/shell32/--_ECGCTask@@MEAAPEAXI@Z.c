/*
 * XREFs of ??_ECGCTask@@MEAAPEAXI@Z @ 0x18006D250
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGCTask@@MEAA@XZ @ 0x18006D1D8 (--1CGCTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CGCTask *__fastcall CGCTask::`vector deleting destructor'(CGCTask *this, char a2)
{
  CGCTask::~CGCTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
