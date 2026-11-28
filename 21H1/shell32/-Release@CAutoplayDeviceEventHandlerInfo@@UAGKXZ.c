/*
 * XREFs of ?Release@CAutoplayDeviceEventHandlerInfo@@UAGKXZ @ 0x69B50960
 * Callers:
 *     ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SGJABU_GUID@@PAPAX@Z @ 0x69B4DF72 (-CreateInstance@CAutoplayDeviceEventHandlerInfo@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CAutoplayDeviceEventHandlerInfo::Release(CAutoplayDeviceEventHandlerInfo *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CAutoplayDeviceEventHandlerInfo::`vftable';
    operator delete(this);
  }
  return v1;
}
