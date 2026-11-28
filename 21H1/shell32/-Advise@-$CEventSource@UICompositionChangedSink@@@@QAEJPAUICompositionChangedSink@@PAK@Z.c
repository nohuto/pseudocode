/*
 * XREFs of ?Advise@?$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z @ 0x69B1C1ED
 * Callers:
 *     ?Advise@COperationStatusTile@@UAGJPAUIOperationStatusSink@@PAK@Z @ 0x69B1C2A0 (-Advise@COperationStatusTile@@UAGJPAUIOperationStatusSink@@PAK@Z.c)
 *     ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UAGJPAUIImeCompatibleChangedSink@@PAK@Z @ 0x69BDBD70 (-AdviseImeCompatible@CLinguisticAlternativeGenerator@@UAGJPAUIImeCompatibleChangedSink@@PAK@Z.c)
 *     ?AdviseImeComposition@CLinguisticAlternativeGenerator@@UAGJPAUICompositionChangedSink@@PAK@Z @ 0x69BDBD90 (-AdviseImeComposition@CLinguisticAlternativeGenerator@@UAGJPAUICompositionChangedSink@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??$_Add@ABQAUISearchTypeAheadEventsSink@@@?$CTSimpleArray@PAUISearchTypeAheadEventsSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PAUISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardMergeHelper@PAUISearchTypeAheadEventsSink@@@@@@QAEJABQAUISearchTypeAheadEventsSink@@PAI@Z @ 0x69B1AC4D (--$_Add@ABQAUISearchTypeAheadEventsSink@@@-$CTSimpleArray@PAUISearchTypeAheadEventsSink@@$0PPPPP.c)
 */

int __userpurge CEventSource<ICompositionChangedSink>::Advise@<eax>(_DWORD *a1@<ecx>, void **a2@<ebx>, int a3, int *a4)
{
  int v5; // ebx
  char v6; // dl
  unsigned int v7; // ecx
  _DWORD *v8; // eax
  int v10; // [esp+10h] [ebp-Ch] BYREF
  int v11; // [esp+14h] [ebp-8h] BYREF

  *a4 = 0;
  v11 = a3;
  v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (unsigned int)a1,
         a2,
         (unsigned int)a1,
         5u,
         (int)a1);
  v10 = v5;
  if ( v5 >= 0 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= a1[1] )
        break;
      v8 = (_DWORD *)(*a1 + 4 * v7);
      if ( *v8 )
      {
        v6 = 0;
      }
      else
      {
        v6 = 1;
        if ( v8 )
          *v8 = a3;
        *a4 = v7;
      }
      ++v7;
    }
    while ( !v6 );
    v5 = v10;
    if ( v6 )
      goto LABEL_13;
    v5 = CTSimpleArray<ISearchTypeAheadEventsSink *,4294967294,CTPolicyCoTaskMem<ISearchTypeAheadEventsSink *>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>,CSimpleArrayStandardMergeHelper<ISearchTypeAheadEventsSink *>>::_Add<ISearchTypeAheadEventsSink * const &>(
           a1,
           &v11,
           &v10);
    if ( v5 >= 0 )
    {
      *a4 = v10;
LABEL_13:
      ++a1[4];
      ++*a4;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
    }
  }
  return v5;
}
