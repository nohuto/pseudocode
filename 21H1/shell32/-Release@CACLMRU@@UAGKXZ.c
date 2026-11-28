/*
 * XREFs of ?Release@CACLMRU@@UAGKXZ @ 0x698F52D0
 * Callers:
 *     ?Release@CACLMRU@@W3AGKXZ @ 0x699AF930 (-Release@CACLMRU@@W3AGKXZ.c)
 *     ?Release@CACLMRU@@W7AGKXZ @ 0x699AF940 (-Release@CACLMRU@@W7AGKXZ.c)
 *     ?Release@CACLMRU@@WM@AGKXZ @ 0x699AF950 (-Release@CACLMRU@@WM@AGKXZ.c)
 * Callees:
 *     ??1CACLMRU@@AAE@XZ @ 0x698F52FA (--1CACLMRU@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

unsigned int __stdcall CACLMRU::Release(CACLMRU *this)
{
  bool v1; // zf
  unsigned int result; // eax

  v1 = (*((_DWORD *)this + 4))-- == 1;
  result = *((_DWORD *)this + 4);
  if ( v1 )
  {
    CACLMRU::~CACLMRU(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
    return 0;
  }
  return result;
}
