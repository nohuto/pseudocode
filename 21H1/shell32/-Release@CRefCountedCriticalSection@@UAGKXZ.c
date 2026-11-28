/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UAGKXZ @ 0x698CDAD0
 * Callers:
 *     ?CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z @ 0x698CD9BB (-CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z.c)
 *     ?Release@CRefCountedCriticalSection@@W3AGKXZ @ 0x699ABAD0 (-Release@CRefCountedCriticalSection@@W3AGKXZ.c)
 * Callees:
 *     ??_GCRefCountedCriticalSection@@AAEPAXI@Z @ 0x698CDAF7 (--_GCRefCountedCriticalSection@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CRefCountedCriticalSection::Release(CRefCountedCriticalSection *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CRefCountedCriticalSection::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
