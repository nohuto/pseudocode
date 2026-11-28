/*
 * XREFs of ??_GCHandleStream@@AEAAPEAXI@Z @ 0x180461AC0
 * Callers:
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x180465EC0 (-Release@CHandleStream@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180466508 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall CHandleStream::`scalar deleting destructor'(void **this)
{
  char *v2; // rcx

  *this = &CHandleStream::`vftable';
  SafeCloseHandle(this + 6);
  v2 = (char *)this[2];
  this[2] = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
