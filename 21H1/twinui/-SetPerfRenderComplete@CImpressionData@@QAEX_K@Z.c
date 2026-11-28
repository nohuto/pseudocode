/*
 * XREFs of ?SetPerfRenderComplete@CImpressionData@@QAEX_K@Z @ 0x10211479
 * Callers:
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA900 (-LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPerfRenderComplete(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  *(_QWORD *)&this[28].Ptr = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
