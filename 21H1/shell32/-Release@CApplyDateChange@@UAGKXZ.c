/*
 * XREFs of ?Release@CApplyDateChange@@UAGKXZ @ 0x69A21350
 * Callers:
 *     ?CApplyDateChange_CreateInstance@@YGJABU_tagpropertykey@@U_FILETIME@@ABU_GUID@@PAPAX@Z @ 0x69A201B8 (-CApplyDateChange_CreateInstance@@YGJABU_tagpropertykey@@U_FILETIME@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CApplyDateChange::Release(CApplyDateChange *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CApplyDateChange::`vftable';
    operator delete(this);
  }
  return v1;
}
