/*
 * XREFs of ?GetDisconnectOnStop@CProjectionContext@@UAGPBGXZ @ 0x10340B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__stdcall CProjectionContext::GetDisconnectOnStop(CProjectionContext *this)
{
  int v1; // edi

  AcquireSRWLockShared((PSRWLOCK)this + 7);
  v1 = *((_DWORD *)this + 11);
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  return (const unsigned __int16 *)v1;
}
