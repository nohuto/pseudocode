/*
 * XREFs of ?IsDownloadingTemplates@CTemplateDownloader@@QAE_NXZ @ 0x10204C6E
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CTemplateDownloader::IsDownloadingTemplates(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  bool v3; // bl

  v2 = this + 22;
  AcquireSRWLockShared(this + 22);
  v3 = this[36].Ptr != 0;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
