/*
 * XREFs of ??_GCTravelLog@@IAEPAXI@Z @ 0x698FE8C7
 * Callers:
 *     ?Release@CTravelLog@@UAGKXZ @ 0x698FE8A0 (-Release@CTravelLog@@UAGKXZ.c)
 * Callees:
 *     ?Release@CTravelEntry@@UAGKXZ @ 0x698FEA10 (-Release@CTravelEntry@@UAGKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTravelLog *__thiscall CTravelLog::`scalar deleting destructor'(CTravelLog *this, unsigned int a2)
{
  CTravelEntry *v3; // eax

  *(_DWORD *)this = &CTravelLog::`vftable'{for `ITravelLog'};
  v3 = (CTravelEntry *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 1) = &CTravelLog::`vftable'{for `ITravelLogEx'};
  *((_DWORD *)this + 2) = &CTravelLog::`vftable'{for `ITravelLog2'};
  if ( v3 )
    CTravelEntry::Release(v3);
  operator delete(this, (const struct std::nothrow_t *)0x2C);
  return this;
}
