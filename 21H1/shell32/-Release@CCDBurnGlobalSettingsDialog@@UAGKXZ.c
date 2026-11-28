/*
 * XREFs of ?Release@CCDBurnGlobalSettingsDialog@@UAGKXZ @ 0x69B47FB0
 * Callers:
 *     _CCDBurnGlobalSettingsDialog_CreateInstance@12 @ 0x69B483A0 (_CCDBurnGlobalSettingsDialog_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCDBurnGlobalSettingsDialog::Release(CCDBurnGlobalSettingsDialog *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CCDBurnGlobalSettingsDialog::`vftable';
    operator delete(this);
  }
  return v1;
}
