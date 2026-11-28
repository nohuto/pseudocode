/*
 * XREFs of ?RefreshUrlCapabilityCache@@YGXPBG@Z @ 0x69C0DE03
 * Callers:
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UAGJPBGH@Z @ 0x69AC1710 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UAGJPBGH@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall RefreshUrlCapabilityCache(CUrlCapabilityCache *this)
{
  _DWORD v1[7]; // [esp+10h] [ebp-20h] BYREF
  int v2; // [esp+2Ch] [ebp-4h]

  if ( g_pUrlCapabilityCache )
  {
    memset(v1, 0, 16);
    v2 = 0;
    CUrlCapabilityCache::EnsureEntry(
      this,
      (unsigned __int8 *)this,
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)v1,
      1);
    v2 = 1;
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((int)v1);
    LOBYTE(v2) = 2;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v1);
  }
}
