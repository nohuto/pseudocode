/*
 * XREFs of ?Release@CTLTStore@@UAGKXZ @ 0x698CDA30
 * Callers:
 *     ??1CThumbnailLookupTable@@QAE@XZ @ 0x698CD92D (--1CThumbnailLookupTable@@QAE@XZ.c)
 *     ?s_CreateInstance@CTLTStore@@SGJPAUICriticalSection@@PAPAV1@@Z @ 0x698CDCD5 (-s_CreateInstance@CTLTStore@@SGJPAUICriticalSection@@PAPAV1@@Z.c)
 *     ??_GCComposeCallback@@AAEPAXI@Z @ 0x69AC8191 (--_GCComposeCallback@@AAEPAXI@Z.c)
 * Callees:
 *     ??1CTLTStore@@AAE@XZ @ 0x698CDA62 (--1CTLTStore@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CTLTStore::Release(CTLTStore *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CTLTStore::~CTLTStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
