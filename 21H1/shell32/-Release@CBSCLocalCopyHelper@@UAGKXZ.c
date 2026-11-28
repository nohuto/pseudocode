/*
 * XREFs of ?Release@CBSCLocalCopyHelper@@UAGKXZ @ 0x69C3C7A0
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@W3AGKXZ @ 0x699B25F0 (-Release@CBSCLocalCopyHelper@@W3AGKXZ.c)
 * Callees:
 *     ??_GCBSCLocalCopyHelper@@AAEPAXI@Z @ 0x69C3C449 (--_GCBSCLocalCopyHelper@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CBSCLocalCopyHelper::Release(CBSCLocalCopyHelper *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CBSCLocalCopyHelper::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
