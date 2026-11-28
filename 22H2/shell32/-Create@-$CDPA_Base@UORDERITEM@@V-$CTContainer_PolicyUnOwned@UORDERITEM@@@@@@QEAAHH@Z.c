/*
 * XREFs of ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z @ 0x1804A99EC
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AAEC0 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180575800 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(2);
  *a1 = v2;
  return v2 != 0LL;
}
