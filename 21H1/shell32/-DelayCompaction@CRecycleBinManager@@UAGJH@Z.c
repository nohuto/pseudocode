/*
 * XREFs of ?DelayCompaction@CRecycleBinManager@@UAGJH@Z @ 0x69B98530
 * Callers:
 *     <none>
 * Callees:
 *     ?Compact@CRecycleBinManager@@UAGJXZ @ 0x69B984C0 (-Compact@CRecycleBinManager@@UAGJXZ.c)
 */

int __stdcall CRecycleBinManager::DelayCompaction(CRecycleBinManager *this, int a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 5);
  if ( a2 )
  {
    if ( !v2 )
    {
      *((_DWORD *)this + 5) = a2;
      SHGlobalCounterIncrement(GLOBALCOUNTER_BITBUCKETNUMDELETERS);
    }
  }
  else if ( v2 )
  {
    *((_DWORD *)this + 5) = 0;
    if ( !SHGlobalCounterDecrement(GLOBALCOUNTER_BITBUCKETNUMDELETERS) )
      CRecycleBinManager::Compact(this);
  }
  return 0;
}
