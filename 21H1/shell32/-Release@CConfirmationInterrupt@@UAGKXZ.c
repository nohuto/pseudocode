/*
 * XREFs of ?Release@CConfirmationInterrupt@@UAGKXZ @ 0x69BD2F20
 * Callers:
 *     ?Release@CConfirmationInterrupt@@W3AGKXZ @ 0x699B1070 (-Release@CConfirmationInterrupt@@W3AGKXZ.c)
 *     ?s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z @ 0x69BD68AA (-s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CConfirmationInterrupt@@AAE@XZ @ 0x69BD1029 (--1CConfirmationInterrupt@@AAE@XZ.c)
 */

signed __int32 __stdcall CConfirmationInterrupt::Release(CConfirmationInterrupt *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CConfirmationInterrupt::~CConfirmationInterrupt(this);
    operator delete(this);
  }
  return v1;
}
