/*
 * XREFs of ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAA@XZ @ 0x180122778
 * Callers:
 *     ?Release@CSimpleEnumString@@UEAAKXZ @ 0x180585A70 (-Release@CSimpleEnumString@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800C47D0 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800C481C (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        _QWORD *a1)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(a1);
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((__int64)a1);
}
