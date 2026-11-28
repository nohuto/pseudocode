/*
 * XREFs of ?GetAnchorHWND@CProjectionContext@@UAGPAUHWND__@@XZ @ 0x103408F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CProjectionContext::GetAnchorHWND(CProjectionContext *this)
{
  int v1; // edi

  AcquireSRWLockShared((PSRWLOCK)this + 7);
  v1 = *((_DWORD *)this + 9);
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  return (HWND)v1;
}
