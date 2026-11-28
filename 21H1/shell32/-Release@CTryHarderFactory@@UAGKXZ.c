/*
 * XREFs of ?Release@CTryHarderFactory@@UAGKXZ @ 0x69A8BBD0
 * Callers:
 *     _CTryHarderFactory_CreateInstance@12 @ 0x69A8CDD0 (_CTryHarderFactory_CreateInstance@12.c)
 * Callees:
 *     ??_GCTryHarderFactory@@AAEPAXI@Z @ 0x69A8698A (--_GCTryHarderFactory@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CTryHarderFactory::Release(CTryHarderFactory *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CTryHarderFactory::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
