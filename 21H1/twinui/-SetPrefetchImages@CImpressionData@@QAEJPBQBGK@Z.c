/*
 * XREFs of ?SetPrefetchImages@CImpressionData@@QAEJPBQBGK@Z @ 0x10211539
 * Callers:
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z @ 0x101F7C10 (-DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z.c)
 * Callees:
 *     ?_CopyPrefetchImageUrls@CImpressionData@@AAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBQBGK@Z @ 0x102116D7 (-_CopyPrefetchImageUrls@CImpressionData@@AAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBQBGK.c)
 */

int __thiscall CImpressionData::SetPrefetchImages(RTL_SRWLOCK *this, unsigned __int16 **a2, unsigned int a3)
{
  RTL_SRWLOCK *v4; // edi
  CImpressionData *v5; // ecx
  int v6; // esi

  v4 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v6 = CImpressionData::_CopyPrefetchImageUrls(
         v5,
         (struct CSimpleCaseInsensitiveOrdinalStringArray *)&this[57],
         (const unsigned __int16 *const *)a2,
         a3);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v6;
}
