/*
 * XREFs of ?Release@CDelegateEnum@@UAGKXZ @ 0x69C48800
 * Callers:
 *     ?s_CreateInstance@CDelegateEnum@@SGJPAUIShellFolder@@PAUIEnumIDList@@0ABU_GUID@@PAPAX@Z @ 0x69C496FD (-s_CreateInstance@CDelegateEnum@@SGJPAUIShellFolder@@PAUIEnumIDList@@0ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDelegateEnum@@AAE@XZ @ 0x69C461FC (--1CDelegateEnum@@AAE@XZ.c)
 */

signed __int32 __stdcall CDelegateEnum::Release(CDelegateEnum *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CDelegateEnum::~CDelegateEnum(this);
    operator delete(this);
  }
  return v1;
}
