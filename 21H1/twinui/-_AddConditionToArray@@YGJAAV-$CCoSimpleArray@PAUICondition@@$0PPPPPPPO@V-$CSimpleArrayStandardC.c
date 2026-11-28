/*
 * XREFs of ?_AddConditionToArray@@YGJAAV?$CCoSimpleArray@PAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUICondition@@@@@@PAUICondition@@@Z @ 0x103DC68C
 * Callers:
 *     ?CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@ABU_tagpropertykey@@PAPBGIPAPAUICondition@@@Z @ 0x103DADD0 (-CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __fastcall _AddConditionToArray(unsigned int *a1, unsigned int *a2)
{
  int v4; // edi
  unsigned int v5; // eax
  unsigned int **v6; // eax

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               a1,
               v5 + 1,
               (int)a1),
        v4 >= 0) )
  {
    v6 = (unsigned int **)(*a1 + 4 * a1[1]++);
    if ( v6 )
      *v6 = a2;
    (*(void (__thiscall **)(_DWORD, unsigned int *))(*a2 + 4))(*(_DWORD *)(*a2 + 4), a2);
  }
  return v4;
}
