/*
 * XREFs of ?Release@CDynamicStorageEnum@@UAGKXZ @ 0x69B9EC20
 * Callers:
 *     ?Release@CDynamicStorageEnum@@W3AGKXZ @ 0x699AEFC0 (-Release@CDynamicStorageEnum@@W3AGKXZ.c)
 *     _CDynamicStorageEnum_CreateInstance@16 @ 0x69B9F108 (_CDynamicStorageEnum_CreateInstance@16.c)
 * Callees:
 *     ??_GCDynamicStorageEnum@@AAEPAXI@Z @ 0x69B9E26F (--_GCDynamicStorageEnum@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CDynamicStorageEnum::Release(CDynamicStorageEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CDynamicStorageEnum::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
