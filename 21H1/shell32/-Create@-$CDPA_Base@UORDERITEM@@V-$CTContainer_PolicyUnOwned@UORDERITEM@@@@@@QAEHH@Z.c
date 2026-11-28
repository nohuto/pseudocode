/*
 * XREFs of ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QAEHH@Z @ 0x69C4688E
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z @ 0x69C477E0 (-GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UAGJXZ @ 0x69CE8D70 (-InternalResumeRT@CMNEnumTask@@UAGJXZ.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

BOOL __thiscall CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create(HDPA *this, int a2)
{
  HDPA v3; // eax

  v3 = DPA_Create(2);
  *this = v3;
  return v3 != 0;
}
