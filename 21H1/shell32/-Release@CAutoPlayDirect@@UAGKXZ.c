/*
 * XREFs of ?Release@CAutoPlayDirect@@UAGKXZ @ 0x69ACC930
 * Callers:
 *     _CAutoPlayDirect_CreateInstance@12 @ 0x69AD0710 (_CAutoPlayDirect_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CAutoPlayDirect::Release(CAutoPlayDirect *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CAutoPlayDirect::`vftable';
    operator delete(this);
  }
  return v1;
}
