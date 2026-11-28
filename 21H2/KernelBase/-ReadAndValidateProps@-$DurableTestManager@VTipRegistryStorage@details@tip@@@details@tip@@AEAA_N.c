/*
 * XREFs of ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AB21C
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800AB4D8 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800ABBFC (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEEB8 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AB428 (-ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800AF500 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID.c)
 */

bool __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadAndValidateProps(
        __int64 a1,
        unsigned int a2,
        struct _GUID *a3,
        struct tip::details::StoredProps *a4)
{
  char v8; // bl
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF

  v10 = *a3;
  v8 = 0;
  if ( tip::details::TipRegistryStorage::ReadProps((tip::details::TipRegistryStorage *)(a1 + 48), a2, &v10, a4) )
  {
    v10 = *a3;
    return (unsigned __int8)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ValidateProps(
                              a1,
                              a2,
                              &v10,
                              a4) != 0;
  }
  return v8;
}
