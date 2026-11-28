/*
 * XREFs of ?WasExistingImageDownloads@CImpressionData@@QAE_NXZ @ 0x10211687
 * Callers:
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FA760 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CImpressionData::WasExistingImageDownloads(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  char Ptr; // bl

  v2 = this + 3;
  AcquireSRWLockShared(this + 3);
  Ptr = (char)this[37].Ptr;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return Ptr;
}
