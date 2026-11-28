/*
 * XREFs of ?GetTargetHWND@CProjectionContext@@UAGPAUHWND__@@XZ @ 0x10340C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CProjectionContext::GetTargetHWND(CProjectionContext *this)
{
  int v1; // edi

  AcquireSRWLockShared((PSRWLOCK)this + 7);
  v1 = *((_DWORD *)this + 10);
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  return (HWND)v1;
}
