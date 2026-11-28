/*
 * XREFs of ?Release@CComposeCallback@@UAGKXZ @ 0x69AC8C10
 * Callers:
 *     ?CComposeCallback_CreateInstance@@YGJPAVCTLTStore@@PAUIAggregateImageList@@ABU_GUID@@PAPAX@Z @ 0x69AC820B (-CComposeCallback_CreateInstance@@YGJPAVCTLTStore@@PAUIAggregateImageList@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCComposeCallback@@AAEPAXI@Z @ 0x69AC8191 (--_GCComposeCallback@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CComposeCallback::Release(CComposeCallback *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CComposeCallback::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
