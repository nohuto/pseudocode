/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QAEJII@Z @ 0x69AB68E3
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AAEJXZ @ 0x698F6BD4 (-_AppendAppNodes@CProperTreeHost@@AAEJXZ.c)
 *     ??$_Add@ABU_tagpropertykey@@@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QAEJABU_tagpropertykey@@PAI@Z @ 0x69AB5A0F (--$_Add@ABU_tagpropertykey@@@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ?GetPropertyKeysFromChangeArray@@YGJPAUIPropertyChangeArray@@AAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x69AB5FFD (-GetPropertyKeysFromChangeArray@@YGJPAUIPropertyChangeArray@@AAV-$CCoSimpleArray@U_tagpropertyke.c)
 *     ??$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QAEJ$$QAUAppAndEnterpriseIds@CProperTreeHost@@PAI@Z @ 0x69BF448D (--$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProperT.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __userpurge CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity@<eax>(
        unsigned int a1@<ecx>,
        void **a2@<ebx>,
        unsigned int a3@<esi>,
        unsigned int a4,
        int a5)
{
  int result; // eax
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  unsigned int v13; // [esp+4h] [ebp-8h] BYREF
  unsigned int v14; // [esp+8h] [ebp-4h] BYREF

  result = -2147024774;
  v13 = a1;
  if ( a4 != -1 )
  {
    v6 = *(_DWORD *)(a1 + 12);
    result = 0;
    if ( a4 > v6 )
    {
      result = ULongLongToULong(2LL * v6, &v14);
      if ( result >= 0 )
      {
        v7 = v14;
        if ( v14 - v6 > 0x1000 )
          v7 = v6 + 4096;
        v8 = a4;
        if ( a4 <= v7 )
          v8 = v7;
        if ( v8 == -1 )
        {
          v7 = -2;
        }
        else if ( a4 > v7 )
        {
          v7 = a4;
        }
        v9 = v13;
        v14 = 0;
        result = ULongLongToULong(20LL * v7, &v13);
        if ( result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(*(void **)v9, __PAIR64__(&v14, v13), a3, a2);
          v10 = v14;
          if ( result >= 0 )
          {
            *(_DWORD *)(v9 + 12) = v7;
            *(_DWORD *)v9 = v10;
          }
        }
      }
    }
  }
  return result;
}
