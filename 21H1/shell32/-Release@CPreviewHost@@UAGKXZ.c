/*
 * XREFs of ?Release@CPreviewHost@@UAGKXZ @ 0x698C29F0
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SGJPAUHINSTANCE__@@PAUHWND__@@PAUIPreviewHostCallback@@ABU_GUID@@PAPAX@Z @ 0x698C33CD (-CreateInstance@CPreviewHost@@SGJPAUHINSTANCE__@@PAUHWND__@@PAUIPreviewHostCallback@@ABU_GUID@@P.c)
 * Callees:
 *     ??1CPreviewHost@@AAE@XZ @ 0x698C2F30 (--1CPreviewHost@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CPreviewHost::Release(CPreviewHost *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CPreviewHost::~CPreviewHost(this);
    operator delete(this, (const struct std::nothrow_t *)0x2C);
  }
  return v1;
}
