/*
 * XREFs of ?Release@CAutoPlayParams@@UAGKXZ @ 0x69ACC960
 * Callers:
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 * Callees:
 *     ??_ECAutoPlayParams@@MAEPAXI@Z @ 0x69AC9FC0 (--_ECAutoPlayParams@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CAutoPlayParams::Release(CAutoPlayParams *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CAutoPlayParams::`vector deleting destructor'(this, 1);
  return v1;
}
