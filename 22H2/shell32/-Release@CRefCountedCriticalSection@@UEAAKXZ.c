/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x1802BB1D0
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x180154AF0 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x1802B99F0 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 * Callees:
 *     ??_GCRefCountedCriticalSection@@AEAAPEAXI@Z @ 0x1802B9734 (--_GCRefCountedCriticalSection@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRefCountedCriticalSection::Release(CRefCountedCriticalSection *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CRefCountedCriticalSection::`scalar deleting destructor'(this);
  return v1;
}
