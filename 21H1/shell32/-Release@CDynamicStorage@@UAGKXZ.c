/*
 * XREFs of ?Release@CDynamicStorage@@UAGKXZ @ 0x69B9EBE0
 * Callers:
 *     ?Release@CDynamicStorage@@W3AGKXZ @ 0x699AEFA0 (-Release@CDynamicStorage@@W3AGKXZ.c)
 *     ?Release@CDynamicStorage@@W7AGKXZ @ 0x699AEFB0 (-Release@CDynamicStorage@@W7AGKXZ.c)
 *     ??_GCDynamicStorageEnum@@AAEPAXI@Z @ 0x69B9E26F (--_GCDynamicStorageEnum@@AAEPAXI@Z.c)
 *     _CDynamicStorage_CreateInstance@12 @ 0x69B9F190 (_CDynamicStorage_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDynamicStorage@@AAE@XZ @ 0x69B9E1B1 (--1CDynamicStorage@@AAE@XZ.c)
 */

signed __int32 __stdcall CDynamicStorage::Release(CDynamicStorage *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CDynamicStorage::~CDynamicStorage(this);
    operator delete(this);
  }
  return v1;
}
