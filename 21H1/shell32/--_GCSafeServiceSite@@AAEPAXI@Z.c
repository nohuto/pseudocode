/*
 * XREFs of ??_GCSafeServiceSite@@AAEPAXI@Z @ 0x698FFBA5
 * Callers:
 *     ?Release@CSafeServiceSite@@UAGKXZ @ 0x698FFA90 (-Release@CSafeServiceSite@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSafeServiceSite *__thiscall CSafeServiceSite::`scalar deleting destructor'(CSafeServiceSite *this, unsigned int a2)
{
  *(_DWORD *)this = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
  operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
