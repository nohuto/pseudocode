/*
 * XREFs of ?Release@CACString@@QAEKXZ @ 0x69C554BD
 * Callers:
 *     ?_DPADestroyCallback@CAutoComplete@@KGHPAX0@Z @ 0x69BA1620 (-_DPADestroyCallback@CAutoComplete@@KGHPAX0@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 *     ?CreateACString@@YGPAVCACString@@PBGHK@Z @ 0x69C551CB (-CreateACString@@YGPAVCACString@@PBGHK@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IAEHPBGHKPAU_DPA@@PAK@Z @ 0x69C556AD (-_AddToList@CACBackgroundJob@@IAEHPBGHKPAU_DPA@@PAK@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z @ 0x69C55A4F (-_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __thiscall CACString::Release(CACString *this)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    LocalFree(*((HLOCAL *)this + 4));
    operator delete(this);
  }
  return v2;
}
