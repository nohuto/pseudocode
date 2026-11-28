/*
 * XREFs of ?Release@CFolder2Shim@@UAGKXZ @ 0x69BFFFE0
 * Callers:
 *     ?Release@CFolder2Shim@@W3AGKXZ @ 0x699B1D00 (-Release@CFolder2Shim@@W3AGKXZ.c)
 *     _CFolder2Shim_CreateInstance@12 @ 0x69C000DC (_CFolder2Shim_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolder2Shim@@AAE@XZ @ 0x69BFFBC7 (--1CFolder2Shim@@AAE@XZ.c)
 */

signed __int32 __stdcall CFolder2Shim::Release(CFolder2Shim *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CFolder2Shim::~CFolder2Shim(this);
    operator delete(this);
  }
  return v1;
}
