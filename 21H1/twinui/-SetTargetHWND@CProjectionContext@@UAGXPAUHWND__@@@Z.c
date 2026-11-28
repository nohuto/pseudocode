/*
 * XREFs of ?SetTargetHWND@CProjectionContext@@UAGXPAUHWND__@@@Z @ 0x10341310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CProjectionContext::SetTargetHWND(CProjectionContext *this, HWND a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  *((_DWORD *)this + 10) = a2;
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
}
