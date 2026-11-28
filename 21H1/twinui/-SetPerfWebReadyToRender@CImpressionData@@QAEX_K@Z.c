/*
 * XREFs of ?SetPerfWebReadyToRender@CImpressionData@@QAEX_K@Z @ 0x102114D9
 * Callers:
 *     ?LogPerfWebReadyToRender@CConnectedSearchShellService@@UAGJXZ @ 0x101FB040 (-LogPerfWebReadyToRender@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPerfWebReadyToRender(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  *(_QWORD *)&this[24].Ptr = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
