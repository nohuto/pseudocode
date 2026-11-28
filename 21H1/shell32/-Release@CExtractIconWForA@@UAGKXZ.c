/*
 * XREFs of ?Release@CExtractIconWForA@@UAGKXZ @ 0x69A73790
 * Callers:
 *     ?Release@CExtractIconWForA@@W3AGKXZ @ 0x699A9EB0 (-Release@CExtractIconWForA@@W3AGKXZ.c)
 * Callees:
 *     ??_GCExtractIconWForA@@AAEPAXI@Z @ 0x69A72EA7 (--_GCExtractIconWForA@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CExtractIconWForA::Release(CExtractIconWForA *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CExtractIconWForA::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
