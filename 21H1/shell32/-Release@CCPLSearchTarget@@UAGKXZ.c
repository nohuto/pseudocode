/*
 * XREFs of ?Release@CCPLSearchTarget@@UAGKXZ @ 0x698D7F20
 * Callers:
 *     ?s_CreateInstance@CCPLSearchTarget@@SGJABU_GUID@@PAPAX@Z @ 0x698D7B24 (-s_CreateInstance@CCPLSearchTarget@@SGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CCPLSearchTarget@@W3AGKXZ @ 0x699AD9B0 (-Release@CCPLSearchTarget@@W3AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCPLSearchTarget::Release(CCPLSearchTarget *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_DWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    operator delete(this, (const struct std::nothrow_t *)0xC);
  }
  return v1;
}
