/*
 * XREFs of ?InitializeClone@CEnumerableObjectCollection@@IAEJPAV1@@Z @ 0x101D5277
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z @ 0x101D5076 (-Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJII@Z @ 0x100D5AC3 (-_EnsureCapacity@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$.c)
 */

int __userpurge CEnumerableObjectCollection::InitializeClone@<eax>(
        CEnumerableObjectCollection *this@<ecx>,
        int a2@<edi>,
        struct CEnumerableObjectCollection *a3)
{
  int v4; // ecx
  signed int v5; // eax
  _DWORD *v6; // esi
  int v7; // edi
  int v8; // eax
  int v9; // edx
  int v10; // eax
  int v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+14h] [ebp-8h]
  int v14; // [esp+18h] [ebp-4h]

  v4 = *((_DWORD *)this + 7);
  v5 = *((_DWORD *)this + 4);
  v12 = v4;
  if ( v5 <= v4 )
    v5 = v4;
  v6 = (_DWORD *)((char *)a3 + 24);
  v7 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
         (int)a3 + 24,
         a2,
         v5,
         v4);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v14 = 0;
    do
    {
      if ( v8 >= v12 )
        return v7;
      v9 = *(_DWORD *)(*((_DWORD *)this + 6) + 4 * v14);
      v13 = v9;
      if ( v9 )
      {
        v10 = v6[1];
        v7 = 0;
        if ( v10 != v6[3] )
          goto LABEL_10;
        v7 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
               (int)v6,
               0,
               v10 + 1,
               v14);
        if ( v7 >= 0 )
        {
          v9 = v13;
LABEL_10:
          ++v6[1];
          if ( *v6 + 4 * v6[1] != 4 )
            *(_DWORD *)(*v6 + 4 * v6[1] - 4) = v9;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
          v6 = (_DWORD *)((char *)a3 + 24);
          *((_DWORD *)a3 + 4) = *((_DWORD *)this + 4);
          *((_DWORD *)a3 + 5) = *((_DWORD *)this + 5);
        }
      }
      else
      {
        v7 = -2147418113;
      }
      v8 = ++v14;
    }
    while ( v7 >= 0 );
  }
  return v7;
}
