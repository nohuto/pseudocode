/*
 * XREFs of ?Release@CCopyMoveToEnumeration@@UAGKXZ @ 0x69C741F0
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YGJ_NABU_GUID@@PAPAX@Z @ 0x69C72F0C (-CCopyMoveToEnumeration_CreateInstance@@YGJ_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCopyMoveToEnumeration::Release(CCopyMoveToEnumeration *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 5);
    operator delete(this);
  }
  return v1;
}
