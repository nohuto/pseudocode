/*
 * XREFs of ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x18006CA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x18006CAAC (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSaveDiskCacheTask *__fastcall CSaveDiskCacheTask::`vector deleting destructor'(CSaveDiskCacheTask *this, char a2)
{
  CSaveDiskCacheTask::~CSaveDiskCacheTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
