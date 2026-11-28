/*
 * XREFs of ?Release@CDebugOutput@@UAGKXZ @ 0x69A44040
 * Callers:
 *     ?CDebugOutput_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69A3C597 (-CDebugOutput_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CDebugOutput::Release(CDebugOutput *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
    operator delete(this);
  return v1;
}
