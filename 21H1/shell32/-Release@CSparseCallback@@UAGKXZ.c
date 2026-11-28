/*
 * XREFs of ?Release@CSparseCallback@@UAGKXZ @ 0x69910170
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YGJPAVCIconCache@@PAUIImageList2@@IABU_GUID@@PAPAX@Z @ 0x6990FD24 (-ICSparseCallback_CreateInstance@@YGJPAVCIconCache@@PAUIImageList2@@IABU_GUID@@PAPAX@Z.c)
 *     ?Release@CSparseCallback@@W3AGKXZ @ 0x699AAA70 (-Release@CSparseCallback@@W3AGKXZ.c)
 * Callees:
 *     ??_GCSparseCallback@@AAEPAXI@Z @ 0x69AA59BE (--_GCSparseCallback@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CSparseCallback::Release(CSparseCallback *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CSparseCallback::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
