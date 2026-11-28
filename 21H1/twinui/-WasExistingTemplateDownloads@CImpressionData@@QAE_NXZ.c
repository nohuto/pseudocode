/*
 * XREFs of ?WasExistingTemplateDownloads@CImpressionData@@QAE_NXZ @ 0x102116AF
 * Callers:
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FC130 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CImpressionData::WasExistingTemplateDownloads(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  char v3; // bl

  v2 = this + 3;
  AcquireSRWLockShared(this + 3);
  v3 = BYTE1(this[37].Ptr);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
