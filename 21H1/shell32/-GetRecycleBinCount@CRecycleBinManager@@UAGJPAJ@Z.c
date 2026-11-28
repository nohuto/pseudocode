/*
 * XREFs of ?GetRecycleBinCount@CRecycleBinManager@@UAGJPAJ@Z @ 0x69B98860
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 */

int __stdcall CRecycleBinManager::GetRecycleBinCount(CRecycleBinManager *this, int *a2)
{
  int v2; // esi
  int *v3; // eax

  v2 = 0;
  *a2 = 0;
  if ( CRecycleBinManager::_InitializeAllBins(this) >= 0 )
  {
    v3 = (int *)*((_DWORD *)this + 12);
    if ( v3 )
      v2 = *v3;
    *a2 = v2;
  }
  return 0;
}
