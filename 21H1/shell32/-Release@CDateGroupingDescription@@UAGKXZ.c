/*
 * XREFs of ?Release@CDateGroupingDescription@@UAGKXZ @ 0x69A83860
 * Callers:
 *     ?Release@CDateGroupingDescription@@W3AGKXZ @ 0x699AA2F0 (-Release@CDateGroupingDescription@@W3AGKXZ.c)
 *     ?s_CreateInstance@CDateGroupingDescription@@SGJW4DATE_TIME_UNIT@@ABU_FILETIME@@1ABU_GUID@@PAPAX@Z @ 0x69A84B97 (-s_CreateInstance@CDateGroupingDescription@@SGJW4DATE_TIME_UNIT@@ABU_FILETIME@@1ABU_GUID@@PAPAX@.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CDateGroupingDescription::Release(CDateGroupingDescription *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CDateGroupingDescription::`vftable'{for `IDateGroupingDescription'};
    *((_DWORD *)this + 1) = &CDateGroupingDescription::`vftable'{for `IPersistStream'};
    operator delete(this);
  }
  return v1;
}
