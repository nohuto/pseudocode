/*
 * XREFs of ?Release@CSFStorageEnum@@UAGKXZ @ 0x69C43640
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSFStorageEnum@@IAEPAXI@Z @ 0x69C432BD (--_GCSFStorageEnum@@IAEPAXI@Z.c)
 */

signed __int32 __stdcall CSFStorageEnum::Release(CSFStorageEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CSFStorageEnum::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
