/*
 * XREFs of ?Release@CConflictInterrupt@@UAGKXZ @ 0x69BD2F60
 * Callers:
 *     ?Release@CConflictInterrupt@@W3AGKXZ @ 0x699B1080 (-Release@CConflictInterrupt@@W3AGKXZ.c)
 *     ?Release@CConflictInterrupt@@W7AGKXZ @ 0x699B1090 (-Release@CConflictInterrupt@@W7AGKXZ.c)
 *     ?s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@ABU_GUID@@PAPAX@Z @ 0x69BD6918 (-s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CConflictInterrupt@@AAE@XZ @ 0x69BD1090 (--1CConflictInterrupt@@AAE@XZ.c)
 */

signed __int32 __stdcall CConflictInterrupt::Release(CConflictInterrupt *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CConflictInterrupt::~CConflictInterrupt(this);
    operator delete(this);
  }
  return v1;
}
