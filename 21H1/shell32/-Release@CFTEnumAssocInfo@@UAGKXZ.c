/*
 * XREFs of ?Release@CFTEnumAssocInfo@@UAGKXZ @ 0x69C5DC00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CFTEnumAssocInfo::Release(CFTEnumAssocInfo *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CFTEnumAssocInfo::`vftable';
    operator delete(this);
  }
  return v1;
}
