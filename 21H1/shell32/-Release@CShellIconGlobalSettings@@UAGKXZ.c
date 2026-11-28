/*
 * XREFs of ?Release@CShellIconGlobalSettings@@UAGKXZ @ 0x69B38910
 * Callers:
 *     ?CreateInstance@CShellIconGlobalSettings@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B3886A (-CreateInstance@CShellIconGlobalSettings@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CShellIconGlobalSettings::Release(CShellIconGlobalSettings *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CShellIconGlobalSettings::`vftable';
    operator delete(this);
  }
  return v1;
}
