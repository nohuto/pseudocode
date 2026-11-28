/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UAGJPAUIUnknown@@@Z @ 0x69A1FF10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 */

int __fastcall CEnumerableObjectCollection::AddObject(
        int a1,
        int a2,
        CEnumerableObjectCollection *this,
        struct IUnknown *a4)
{
  int v4; // edx
  int v5; // ecx
  int v6; // edi
  int v7; // eax

  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (char *)this + 24,
         a2,
         *((_DWORD *)this + 4),
         a1);
  if ( v6 >= 0 )
  {
    v7 = *((_DWORD *)this + 7);
    v6 = 0;
    if ( v7 != *((_DWORD *)this + 9)
      || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (char *)this + 24,
                 v4,
                 v7 + 1,
                 v5),
          v6 >= 0) )
    {
      ++*((_DWORD *)this + 7);
      if ( *((_DWORD *)this + 6) + 4 * *((_DWORD *)this + 7) != 4 )
        *(_DWORD *)(*((_DWORD *)this + 6) + 4 * *((_DWORD *)this + 7) - 4) = a4;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a4->AddRef)(a4->AddRef, a4);
    }
  }
  return v6;
}
