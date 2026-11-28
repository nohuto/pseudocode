/*
 * XREFs of ?GetCallback@CTaskContext@CProjectionManager@@QAEXPAPAUIAsyncCallback@@@Z @ 0x10340AFF
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CProjectionManager::CTaskContext::GetCallback(PSRWLOCK SRWLock, struct IAsyncCallback **a2)
{
  _DWORD **Ptr; // ecx

  *a2 = 0;
  AcquireSRWLockExclusive(SRWLock);
  Ptr = (_DWORD **)SRWLock[1].Ptr;
  if ( Ptr )
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IAsyncCallback **))**Ptr)(
      **Ptr,
      Ptr,
      &_GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
      a2);
  ReleaseSRWLockExclusive(SRWLock);
}
