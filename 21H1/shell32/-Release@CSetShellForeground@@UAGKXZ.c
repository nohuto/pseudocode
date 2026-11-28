/*
 * XREFs of ?Release@CSetShellForeground@@UAGKXZ @ 0x699785B0
 * Callers:
 *     _CSetShellForeground_CreateInstance@12 @ 0x69978550 (_CSetShellForeground_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CSetShellForeground::Release(CSetShellForeground *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CSetShellForeground::`vftable';
    operator delete(this, (const struct std::nothrow_t *)8);
  }
  return v1;
}
