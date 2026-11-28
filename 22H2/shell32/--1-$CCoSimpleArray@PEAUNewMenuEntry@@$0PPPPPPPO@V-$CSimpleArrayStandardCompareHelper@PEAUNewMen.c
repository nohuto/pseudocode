/*
 * XREFs of ??1?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@QEAA@XZ @ 0x1804DEAE4
 * Callers:
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$2 @ 0x1804EBABB (_CNewMenu--_InitMenuPopup_--_1_--dtor$2.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800C481C (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 */

void __fastcall CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>::~CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>(
        __int64 a1)
{
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll(a1);
}
