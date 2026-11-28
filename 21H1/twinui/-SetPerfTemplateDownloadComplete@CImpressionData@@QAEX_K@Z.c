/*
 * XREFs of ?SetPerfTemplateDownloadComplete@CImpressionData@@QAEX_K@Z @ 0x102114A9
 * Callers:
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FC130 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPerfTemplateDownloadComplete(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  *(_QWORD *)&this[16].Ptr = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
