/*
 * XREFs of ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UAGJPBQBGK@Z @ 0x101FC8C0
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UAGJPBQBGKHPBG@Z @ 0x101F7BC0 (-DownloadMissingTemplates@CConnectedSearchShellService@@UAGJPBQBGKHPBG@Z.c)
 * Callees:
 *     ?_CopyStringArray@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBQBGK@Z @ 0x101FDE1D (-_CopyStringArray@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBQBGK@Z.c)
 */

int __stdcall CConnectedSearchShellService::QueueMissingPrefetchTemplates(
        CConnectedSearchShellService *this,
        const unsigned __int16 *const *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v3; // esi
  const unsigned __int16 *const *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+4h] [ebp-4h]

  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  v3 = _CopyStringArray(a3, v5, v6);
  if ( this != (CConnectedSearchShellService *)-112 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 28);
  return v3;
}
