/*
 * XREFs of ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJIABVWeakRef@WRL@Microsoft@@@Z @ 0x69BCB913
 * Callers:
 *     ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5 (-_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJII@Z @ 0x69BCC9F7 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
        _DWORD *this,
        unsigned int a2,
        int *a3)
{
  int result; // eax
  unsigned int v5; // edi
  int *v6; // eax
  int v7; // ecx
  int v8; // [esp+Ch] [ebp-4h]

  result = 0;
  v5 = this[1];
  if ( a2 > v5 )
  {
    result = CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
               a2,
               this);
    v8 = result;
    if ( result >= 0 )
    {
      this[1] = a2;
      do
      {
        v6 = (int *)(*this + 4 * v5);
        if ( v6 )
        {
          v7 = *a3;
          *v6 = *a3;
          if ( v7 )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
        }
        ++v5;
      }
      while ( v5 < this[1] );
      return v8;
    }
  }
  return result;
}
