/*
 * XREFs of ?GetInitialTargetMonitor@CProjectionContext@@UAGPAUHMONITOR__@@XZ @ 0x10340B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMONITOR __stdcall CProjectionContext::GetInitialTargetMonitor(CProjectionContext *this)
{
  int v1; // edi

  AcquireSRWLockShared((PSRWLOCK)this + 7);
  v1 = *((_DWORD *)this + 8);
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  return (HMONITOR)v1;
}
