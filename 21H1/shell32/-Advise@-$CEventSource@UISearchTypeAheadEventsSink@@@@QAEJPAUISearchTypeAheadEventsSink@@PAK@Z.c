/*
 * XREFs of ?Advise@?$CEventSource@UISearchTypeAheadEventsSink@@@@QAEJPAUISearchTypeAheadEventsSink@@PAK@Z @ 0x69CA8F94
 * Callers:
 *     ?Advise@CTypeAheadFramework@@UAGJPAUISearchTypeAheadEventsSink@@PAK@Z @ 0x69CA9030 (-Advise@CTypeAheadFramework@@UAGJPAUISearchTypeAheadEventsSink@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??$_Add@ABQAUISearchTypeAheadEventsSink@@@?$CTSimpleArray@PAUISearchTypeAheadEventsSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PAUISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardMergeHelper@PAUISearchTypeAheadEventsSink@@@@@@QAEJABQAUISearchTypeAheadEventsSink@@PAI@Z @ 0x69B1AC4D (--$_Add@ABQAUISearchTypeAheadEventsSink@@@-$CTSimpleArray@PAUISearchTypeAheadEventsSink@@$0PPPPP.c)
 */

int __userpurge CEventSource<ISearchTypeAheadEventsSink>::Advise@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        void *a3,
        int *a4)
{
  int *v4; // edi
  int v6; // ebx
  void *v7; // ebx
  char v8; // dl
  unsigned int v9; // ecx
  _DWORD *v10; // eax
  void *v11; // ecx
  int v13; // [esp+Ch] [ebp-4h] BYREF

  v4 = a4;
  *a4 = 0;
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (unsigned int)a1,
         a2,
         (unsigned int)a1,
         5u,
         (int)a1);
  v13 = v6;
  if ( v6 >= 0 )
  {
    v7 = a3;
    v8 = 0;
    v9 = 0;
    do
    {
      if ( v9 >= a1[1] )
        break;
      v10 = (_DWORD *)(*a1 + 4 * v9);
      if ( *v10 )
      {
        v8 = 0;
      }
      else
      {
        v8 = 1;
        if ( v10 )
          *v10 = v7;
        *v4 = v9;
      }
      ++v9;
    }
    while ( !v8 );
    v6 = v13;
    if ( v8 )
      goto LABEL_13;
    v6 = CTSimpleArray<ISearchTypeAheadEventsSink *,4294967294,CTPolicyCoTaskMem<ISearchTypeAheadEventsSink *>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>,CSimpleArrayStandardMergeHelper<ISearchTypeAheadEventsSink *>>::_Add<ISearchTypeAheadEventsSink * const &>(
           a1,
           &a3,
           &v13);
    if ( v6 >= 0 )
    {
      *v4 = v13;
LABEL_13:
      v11 = a3;
      ++a1[4];
      ++*v4;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
    }
  }
  return v6;
}
