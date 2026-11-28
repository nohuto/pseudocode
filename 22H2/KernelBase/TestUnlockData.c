/*
 * XREFs of TestUnlockData @ 0x1800B2D30
 * Callers:
 *     <none>
 * Callees:
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEA28 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 *     ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AED34 (-TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAE.c)
 */

void __fastcall TestUnlockData(__int64 a1, char a2, __int64 a3, _OWORD *a4)
{
  void *v6; // rcx

  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  if ( a1 )
  {
    v6 = (void *)((unsigned int)*(unsigned __int8 *)(a1 + 4) - 1);
    if ( (_DWORD)v6 )
    {
      if ( (_DWORD)v6 == 1 )
        tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestUnlockData(v6, a1, a2, a3, (__int64)a4);
    }
    else
    {
      tip::details::ProcessTestManager::TestUnlockData(v6, a1, a2, a3, (__int64)a4);
    }
  }
}
