/*
 * XREFs of ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z @ 0x1800A6FD0
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE0F0 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 * Callees:
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@I@Z @ 0x1800A6D60 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip@@.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800AF500 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

char __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindLatestTestInStorage(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        _OWORD *a3)
{
  char *v6; // rdx
  PVOID v7; // rdi
  char v8; // si
  __int64 v9; // rbp
  char *v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  char *v14; // [rsp+38h] [rbp-30h]

  tip::details::TipRegistryStorage::Enumerate(a1 + 6, (__int64 *)&P, a2);
  v7 = P;
  v8 = 0;
  v9 = 0LL;
  if ( P != v14 )
  {
    v10 = (char *)P + 4;
    do
    {
      v12 = *(_OWORD *)v10;
      if ( (unsigned __int8)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ValidateProps(
                              a1,
                              a2,
                              &v12,
                              v10 + 20)
        && (!v8 || *(_QWORD *)(v10 + 36) > v9) )
      {
        v8 = 1;
        *a3 = *(_OWORD *)v10;
        v9 = *(_QWORD *)(v10 + 36);
      }
      v10 += 56;
      v6 = v10 - 4;
    }
    while ( v10 - 4 != v14 );
  }
  if ( v7 )
    tip::details_abi::RtlFreeFastFailOnErr(v7, v6);
  return v8;
}
