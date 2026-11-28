/*
 * XREFs of ?Release@CThreadBindCtxLifetime@@UAGKXZ @ 0x698FFBD0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _TBCRegisterObjectParam@12 @ 0x69974DE4 (_TBCRegisterObjectParam@12.c)
 * Callees:
 *     ??1CThreadBindCtxLifetime@@AAE@XZ @ 0x698FFC02 (--1CThreadBindCtxLifetime@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CThreadBindCtxLifetime::Release(CThreadBindCtxLifetime *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CThreadBindCtxLifetime::~CThreadBindCtxLifetime(this);
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
