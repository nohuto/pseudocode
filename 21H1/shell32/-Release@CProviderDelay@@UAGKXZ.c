/*
 * XREFs of ?Release@CProviderDelay@@UAGKXZ @ 0x69BF2400
 * Callers:
 *     ?CProviderDelay_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BF1BFA (-CProviderDelay_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CProviderDelay::Release(CProviderDelay *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CProviderDelay::`vftable';
    operator delete(this);
  }
  return v1;
}
