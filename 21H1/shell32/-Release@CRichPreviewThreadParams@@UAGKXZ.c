/*
 * XREFs of ?Release@CRichPreviewThreadParams@@UAGKXZ @ 0x69C645D0
 * Callers:
 *     ?CreateInstance@CRichPreviewThreadData@@SGJPAUHINSTANCE__@@PAUHWND__@@ABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PAPAV1@@Z @ 0x69C64069 (-CreateInstance@CRichPreviewThreadData@@SGJPAUHINSTANCE__@@PAUHWND__@@ABU_GUID@@W4HANDLERFLAGS@@.c)
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SGKPAX@Z @ 0x69C653F0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SGKPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CRichPreviewThreadParams::Release(CRichPreviewThreadParams *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CRichPreviewThreadParams::`vftable';
    operator delete(this);
  }
  return v1;
}
