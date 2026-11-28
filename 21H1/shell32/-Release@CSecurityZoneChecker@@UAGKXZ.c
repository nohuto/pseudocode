/*
 * XREFs of ?Release@CSecurityZoneChecker@@UAGKXZ @ 0x69B548A0
 * Callers:
 *     ?CreateInstance@CSecurityZoneChecker@@SGJABU_GUID@@PAPAX@Z @ 0x69B54816 (-CreateInstance@CSecurityZoneChecker@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CSecurityZoneChecker::Release(CSecurityZoneChecker *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CSecurityZoneChecker::`vftable';
    operator delete(this);
  }
  return v1;
}
