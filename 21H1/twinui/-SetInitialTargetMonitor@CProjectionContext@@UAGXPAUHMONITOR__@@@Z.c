/*
 * XREFs of ?SetInitialTargetMonitor@CProjectionContext@@UAGXPAUHMONITOR__@@@Z @ 0x103412E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CProjectionContext::SetInitialTargetMonitor(CProjectionContext *this, HMONITOR a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  *((_DWORD *)this + 8) = a2;
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
}
