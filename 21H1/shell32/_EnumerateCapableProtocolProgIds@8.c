/*
 * XREFs of _EnumerateCapableProtocolProgIds@8 @ 0x69969074
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x69937E70 (-EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 */

int __fastcall EnumerateCapableProtocolProgIds(const WCHAR *a1, HKEY a2)
{
  int v4; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v8; // [esp+4h] [ebp-8h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v9; // [esp+4h] [ebp-8h]

  v4 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
         (int)a2,
         (int)a1,
         4u,
         (int)a1);
  if ( v4 >= 0 )
  {
    EnumerateRegisteredProtocolProgIds(a1, HKEY_CURRENT_USER, a2, v6, v8);
    EnumerateRegisteredProtocolProgIds(a1, HKEY_LOCAL_MACHINE, a2, v7, v9);
  }
  return v4;
}
