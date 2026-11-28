/*
 * XREFs of TestClose @ 0x1800B2D60
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800ABBFC (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800ABD34 (-ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B37E4 (ReleaseSRWLockExclusive_0.c)
 */

void __fastcall TestClose(struct tip::details::ProcessTestData *a1)
{
  PRTL_SRWLOCK v2; // rdi

  if ( a1 )
  {
    if ( *((_BYTE *)a1 + 4) == 1 )
    {
      v2 = tip::details::g_ptestsProcess;
      RtlAcquireSRWLockExclusive(tip::details::g_ptestsProcess);
      tip::details::ProcessTestManager::ReleaseTestHandle((__int64 **)v2, a1);
    }
    else
    {
      if ( *((_BYTE *)a1 + 4) != 2 )
        return;
      v2 = tip::details::g_ptestsMachine;
      RtlAcquireSRWLockExclusive(tip::details::g_ptestsMachine);
      tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReleaseTestHandle(
        (__int64)v2,
        (__int64)a1,
        0LL);
    }
    if ( v2 )
      ReleaseSRWLockExclusive_0(v2);
  }
}
