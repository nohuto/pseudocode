/*
 * XREFs of ?SetImagesPending@CImpressionData@@QAEX_N@Z @ 0x10211251
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA550 (-LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfImagesLoading@CConnectedSearchShellService@@UAGJXZ @ 0x101FA650 (-LogPerfImagesLoading@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetImagesPending(RTL_SRWLOCK *this, bool a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  BYTE2(this[36].Ptr) = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
