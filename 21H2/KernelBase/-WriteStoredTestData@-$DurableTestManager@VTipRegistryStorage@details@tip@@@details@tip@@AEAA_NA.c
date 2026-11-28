/*
 * XREFs of ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800AFB04
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800AB4D8 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800ABBFC (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800ADCA8 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEEB8 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800AF534 (-Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 */

char __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(
        __int64 a1,
        __int64 a2,
        const BYTE *a3,
        BYTE *a4)
{
  struct _GUID v4; // xmm0
  unsigned int v6; // edx
  char result; // al
  struct _GUID v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(struct _GUID *)(a2 + 12);
  v6 = *(_DWORD *)(a2 + 8);
  v8 = v4;
  result = tip::details::TipRegistryStorage::Write((tip::details::TipRegistryStorage *)(a1 + 48), v6, &v8, a3, a4);
  if ( !result )
    *(_DWORD *)(a2 + 60) |= 0x40000u;
  return result;
}
