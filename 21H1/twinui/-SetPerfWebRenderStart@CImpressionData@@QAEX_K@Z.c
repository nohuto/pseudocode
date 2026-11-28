/*
 * XREFs of ?SetPerfWebRenderStart@CImpressionData@@QAEX_K@Z @ 0x10211509
 * Callers:
 *     ?LogPerfWebRenderStart@CConnectedSearchShellService@@UAGJXZ @ 0x101FB0B0 (-LogPerfWebRenderStart@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPerfWebRenderStart(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  *(_QWORD *)&this[26].Ptr = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
