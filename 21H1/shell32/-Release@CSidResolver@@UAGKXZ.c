/*
 * XREFs of ?Release@CSidResolver@@UAGKXZ @ 0x69963600
 * Callers:
 *     _CSidResolver_CreateInstance@12 @ 0x699635A0 (_CSidResolver_CreateInstance@12.c)
 *     ?Release@CSidResolver@@W3AGKXZ @ 0x699AC300 (-Release@CSidResolver@@W3AGKXZ.c)
 * Callees:
 *     ??1CSidResolver@@AAE@XZ @ 0x69963667 (--1CSidResolver@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CSidResolver::Release(CSidResolver *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CSidResolver::~CSidResolver(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v1;
}
