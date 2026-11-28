/*
 * XREFs of ?EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z @ 0x69907DB1
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QAEJPBG@Z @ 0x69907D6D (-InitUrlAssoc@CProgidArray@@QAEJPBG@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     _SHAssocEnumHandlersForProtocolByApplicationInternal@16 @ 0x69ABBD09 (_SHAssocEnumHandlersForProtocolByApplicationInternal@16.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x69907E3A (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CProgidArray::EnumerateCapableUrlHandlers(CProgidArray *this, unsigned __int16 *a2)
{
  StateRepoHelpers *v2; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v3; // [esp+4h] [ebp-30h]
  struct CProgidArray *v4; // [esp+8h] [ebp-2Ch]
  _DWORD v5[4]; // [esp+10h] [ebp-24h] BYREF
  char v6; // [esp+20h] [ebp-14h]
  int v7; // [esp+30h] [ebp-4h]

  if ( !*((_BYTE *)this + 16) )
  {
    *((_BYTE *)this + 16) = 1;
    if ( g_pUrlCapabilityCache )
      CUrlCapabilityCache::EnsureEntry(this, a2, this, 0);
    memset(v5, 0, sizeof(v5));
    v6 = 0;
    StateRepoHelpers::EnumerateProgIdsForUriAssociations(v2, v3, v4);
    v7 = 1;
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v5);
    LOBYTE(v7) = 2;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v5);
  }
}
