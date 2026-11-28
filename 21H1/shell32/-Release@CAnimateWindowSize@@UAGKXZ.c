/*
 * XREFs of ?Release@CAnimateWindowSize@@UAGKXZ @ 0x69B870E0
 * Callers:
 *     _CAnimateWindowSize_CreateInstance@12 @ 0x69B873D0 (_CAnimateWindowSize_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CAnimateWindowSize::Release(CAnimateWindowSize *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CAnimateWindowSize::`vftable';
    operator delete(this);
  }
  return v1;
}
