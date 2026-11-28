/*
 * XREFs of ?SetPerfPrefetchImagesComplete@CImpressionData@@QAEX_K@Z @ 0x10211443
 * Callers:
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FA760 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPerfPrefetchImagesComplete(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  *(_QWORD *)&this[32].Ptr = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
