/*
 * XREFs of ?Release@CRecycleBinFinishOperation@@UAGKXZ @ 0x69B98C20
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z @ 0x69B98332 (-AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CRecycleBinFinishOperation@@AAE@XZ @ 0x69B98266 (--1CRecycleBinFinishOperation@@AAE@XZ.c)
 */

signed __int32 __stdcall CRecycleBinFinishOperation::Release(CRecycleBinFinishOperation *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CRecycleBinFinishOperation::~CRecycleBinFinishOperation(this);
    operator delete(this);
  }
  return v1;
}
