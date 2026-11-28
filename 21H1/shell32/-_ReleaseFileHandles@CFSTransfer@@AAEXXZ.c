/*
 * XREFs of ?_ReleaseFileHandles@CFSTransfer@@AAEXXZ @ 0x69C19A90
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z @ 0x69C19689 (-_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

void __thiscall CFSTransfer::_ReleaseFileHandles(CFSTransfer *this)
{
  void *v2; // ecx
  void *v3; // ecx
  void *v4; // ecx
  void *v5; // ecx

  if ( *((_BYTE *)this + 48) )
  {
    *((_BYTE *)this + 48) = 0;
    *((_BYTE *)this + 80) = 0;
    v2 = (void *)*((_DWORD *)this + 14);
    *((_DWORD *)this + 14) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
      CloseHandle(v3);
    v4 = (void *)*((_DWORD *)this + 15);
    *((_DWORD *)this + 15) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
      CloseHandle(v5);
  }
}
