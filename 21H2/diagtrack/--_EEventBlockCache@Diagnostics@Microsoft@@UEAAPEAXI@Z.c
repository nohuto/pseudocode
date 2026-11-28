/*
 * XREFs of ??_EEventBlockCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180199B70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x180199910 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::EventBlockCache::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::EventBlockCache::~EventBlockCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x288);
  return this;
}
