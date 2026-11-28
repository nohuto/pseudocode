/*
 * XREFs of ?SetPerfLocalReadyToRender@CImpressionData@@QAEX_K@Z @ 0x10211413
 * Callers:
 *     ?LogPerfLocalReadyToRender@CConnectedSearchShellService@@UAGJXZ @ 0x101FA6D0 (-LogPerfLocalReadyToRender@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FAC10 (-LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPerfLocalReadyToRender(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  *(_QWORD *)&this[22].Ptr = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
