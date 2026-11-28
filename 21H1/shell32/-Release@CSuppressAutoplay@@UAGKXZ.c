/*
 * XREFs of ?Release@CSuppressAutoplay@@UAGKXZ @ 0x69BFFA80
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ??1CInsertDiscDialog@@AAE@XZ @ 0x69BFF342 (--1CInsertDiscDialog@@AAE@XZ.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69BFF7F4 (-_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFB56 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ.c)
 */

signed __int32 __stdcall CSuppressAutoplay::Release(CSuppressAutoplay *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CSuppressAutoplay::`vftable';
    CSuppressAutoplay::_UnregisterAutoplayCanceller(this);
    operator delete(this);
  }
  return v1;
}
