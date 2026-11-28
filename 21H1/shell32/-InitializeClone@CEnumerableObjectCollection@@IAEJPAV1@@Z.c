/*
 * XREFs of ?InitializeClone@CEnumerableObjectCollection@@IAEJPAV1@@Z @ 0x69A20E59
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z @ 0x69A2026C (-Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 */

int __fastcall CEnumerableObjectCollection::InitializeClone(
        CEnumerableObjectCollection *this,
        int a2,
        struct CEnumerableObjectCollection *a3)
{
  int v3; // ecx
  int v4; // eax
  CEnumerableObjectCollection *v5; // ecx
  int v6; // edi
  int v7; // esi
  void *v8; // edx
  int v9; // eax
  int v10; // ecx
  int v12; // [esp+8h] [ebp-10h]
  int v13; // [esp+Ch] [ebp-Ch]
  void *v15; // [esp+14h] [ebp-4h]

  v3 = *((_DWORD *)this + 7);
  v4 = *((_DWORD *)this + 4);
  v12 = v3;
  if ( v4 <= v3 )
    v4 = v3;
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (char *)a3 + 24,
         a2,
         v4,
         v3);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v13 = 0;
    do
    {
      if ( v7 >= v12 )
        return v6;
      v8 = *(void **)(*((_DWORD *)this + 6) + 4 * v7);
      v15 = v8;
      if ( v8 )
      {
        v9 = *((_DWORD *)a3 + 7);
        v6 = 0;
        if ( v9 != *((_DWORD *)a3 + 9) )
          goto LABEL_10;
        v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (char *)a3 + 24,
               v8,
               v9 + 1,
               v5);
        if ( v6 >= 0 )
        {
          v8 = v15;
LABEL_10:
          v10 = ++*((_DWORD *)a3 + 7);
          if ( *((_DWORD *)a3 + 6) + 4 * v10 != 4 )
            *(_DWORD *)(*((_DWORD *)a3 + 6) + 4 * v10 - 4) = v8;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 4))(*(_DWORD *)(*(_DWORD *)v15 + 4), v15);
          v5 = this;
          v7 = v13;
          *((_DWORD *)a3 + 4) = *((_DWORD *)this + 4);
          *((_DWORD *)a3 + 5) = *((_DWORD *)this + 5);
        }
      }
      else
      {
        v6 = -2147418113;
      }
      v13 = ++v7;
    }
    while ( v6 >= 0 );
  }
  return v6;
}
