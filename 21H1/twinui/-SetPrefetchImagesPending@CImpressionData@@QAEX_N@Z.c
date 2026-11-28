/*
 * XREFs of ?SetPrefetchImagesPending@CImpressionData@@QAEX_N@Z @ 0x10211573
 * Callers:
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FA760 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B (-_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPrefetchImagesPending(RTL_SRWLOCK *this, bool a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  HIBYTE(this[36].Ptr) = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
