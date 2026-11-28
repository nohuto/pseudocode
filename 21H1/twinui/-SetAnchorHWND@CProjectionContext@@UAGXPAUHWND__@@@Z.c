/*
 * XREFs of ?SetAnchorHWND@CProjectionContext@@UAGXPAUHWND__@@@Z @ 0x10341240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CProjectionContext::SetAnchorHWND(CProjectionContext *this, HWND a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  *((_DWORD *)this + 9) = a2;
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
}
