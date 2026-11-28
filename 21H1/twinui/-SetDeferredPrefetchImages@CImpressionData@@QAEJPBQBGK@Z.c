/*
 * XREFs of ?SetDeferredPrefetchImages@CImpressionData@@QAEJPBQBGK@Z @ 0x102111DF
 * Callers:
 *     ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGK@Z @ 0x101F7B70 (-DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGK@Z.c)
 * Callees:
 *     ?_CopyPrefetchImageUrls@CImpressionData@@AAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBQBGK@Z @ 0x102116D7 (-_CopyPrefetchImageUrls@CImpressionData@@AAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBQBGK.c)
 */

int __thiscall CImpressionData::SetDeferredPrefetchImages(RTL_SRWLOCK *this, unsigned __int16 **a2, unsigned int a3)
{
  RTL_SRWLOCK *v4; // edi
  CImpressionData *v5; // ecx
  int v6; // esi

  v4 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v6 = CImpressionData::_CopyPrefetchImageUrls(
         v5,
         (struct CSimpleCaseInsensitiveOrdinalStringArray *)&this[61],
         (const unsigned __int16 *const *)a2,
         a3);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v6;
}
