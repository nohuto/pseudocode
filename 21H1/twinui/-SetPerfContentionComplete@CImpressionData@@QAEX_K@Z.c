/*
 * XREFs of ?SetPerfContentionComplete@CImpressionData@@QAEX_K@Z @ 0x1021139F
 * Callers:
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FA760 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FC130 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPerfContentionComplete(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  *(_QWORD *)&this[34].Ptr = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
