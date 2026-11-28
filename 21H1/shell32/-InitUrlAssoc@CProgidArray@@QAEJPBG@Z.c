/*
 * XREFs of ?InitUrlAssoc@CProgidArray@@QAEJPBG@Z @ 0x69907D6D
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9 (-_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z @ 0x69907E6F (-EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YGJPAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AAVCProgidArray@@@Z @ 0x69A6DC89 (-AppendToProgIdArray@StateRepoHelpers@@YGJPAU-$IVectorView@UAppUriHandlerRegistrationInfo@Launch.c)
 *     _SHAssocEnumHandlersForProtocolByApplicationInternal@16 @ 0x69ABBD09 (_SHAssocEnumHandlersForProtocolByApplicationInternal@16.c)
 * Callees:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z @ 0x69907DB1 (-EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 */

int __thiscall CProgidArray::InitUrlAssoc(CProgidArray *this, unsigned __int16 *a2)
{
  int result; // eax

  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             this,
             2,
             this);
  if ( result >= 0 )
  {
    CProgidArray::FindOrAdd(this, a2);
    CProgidArray::EnumerateCapableUrlHandlers(this, a2);
    return *((_DWORD *)this + 1) != 0 ? 0 : -2147024894;
  }
  return result;
}
