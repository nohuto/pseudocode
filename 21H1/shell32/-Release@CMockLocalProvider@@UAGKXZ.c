/*
 * XREFs of ?Release@CMockLocalProvider@@UAGKXZ @ 0x69CAE6E0
 * Callers:
 *     ?Release@CMockLocalProvider@@W3AGKXZ @ 0x699B3FA0 (-Release@CMockLocalProvider@@W3AGKXZ.c)
 *     _CMockLocalProvider_CreateInstance@12 @ 0x69CAE901 (_CMockLocalProvider_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMockLocalProvider@@QAE@XZ @ 0x69CAE149 (--1CMockLocalProvider@@QAE@XZ.c)
 */

signed __int32 __stdcall CMockLocalProvider::Release(CMockLocalProvider *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CMockLocalProvider::~CMockLocalProvider(this);
    operator delete(this);
  }
  return v1;
}
