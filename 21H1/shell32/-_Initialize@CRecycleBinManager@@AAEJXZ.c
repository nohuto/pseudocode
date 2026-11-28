/*
 * XREFs of ?_Initialize@CRecycleBinManager@@AAEJXZ @ 0x69B99171
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z @ 0x69B98F30 (-_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 */

int __thiscall CRecycleBinManager::_Initialize(HDPA *this)
{
  int v1; // esi

  v1 = 0;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(this + 12, 1) )
    return -2147024882;
  return v1;
}
