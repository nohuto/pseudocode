/*
 * XREFs of ?Release@CHomeGroupCapabilities@@UAGKXZ @ 0x69B4A8A0
 * Callers:
 *     ?Release@CHomeGroupCapabilities@@W3AGKXZ @ 0x699ADCB0 (-Release@CHomeGroupCapabilities@@W3AGKXZ.c)
 *     ?Release@CHomeGroupCapabilities@@W7AGKXZ @ 0x699ADCC0 (-Release@CHomeGroupCapabilities@@W7AGKXZ.c)
 *     _CHomeGroupCapabilities_CreateInstance@12 @ 0x69B4D3D0 (_CHomeGroupCapabilities_CreateInstance@12.c)
 * Callees:
 *     ??_GCHomeGroupCapabilities@@AAEPAXI@Z @ 0x69B48AE0 (--_GCHomeGroupCapabilities@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CHomeGroupCapabilities::Release(CHomeGroupCapabilities *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CHomeGroupCapabilities::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
