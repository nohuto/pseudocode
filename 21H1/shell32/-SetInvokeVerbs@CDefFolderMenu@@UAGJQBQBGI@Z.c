/*
 * XREFs of ?SetInvokeVerbs@CDefFolderMenu@@UAGJQBQBGI@Z @ 0x69A77210
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?InsertAt@CCoArrayOfStrings@@QAEJPBGI@Z @ 0x69A767CA (-InsertAt@CCoArrayOfStrings@@QAEJPBGI@Z.c)
 */

int __thiscall CDefFolderMenu::SetInvokeVerbs(
        void *ecx0,
        void **this,
        const unsigned __int16 *const *a3,
        unsigned int a4)
{
  int v4; // edi
  unsigned int v5; // esi
  LPVOID *v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // edi
  int v11; // [esp+14h] [ebp-28h]
  LPVOID *v12; // [esp+1Ch] [ebp-20h] BYREF
  void *v13; // [esp+20h] [ebp-1Ch]
  void *v14; // [esp+24h] [ebp-18h]
  void *v15; // [esp+28h] [ebp-14h]
  int v16; // [esp+38h] [ebp-4h]

  v4 = 1;
  if ( !this[168] )
  {
    v5 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v4 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           (unsigned int)&v12,
           this,
           0,
           a4,
           (int)ecx0);
    v11 = v4;
    if ( v4 < 0 )
      goto LABEL_7;
    do
    {
      if ( v5 >= a4 )
        break;
      v4 = CCoArrayOfStrings::InsertAt((CCoArrayOfStrings *)&v12, a3[v5], v5);
      ++v5;
    }
    while ( v4 >= 0 );
    v11 = v4;
    if ( v4 < 0 )
    {
LABEL_7:
      v7 = (unsigned int)v13;
      v6 = v12;
    }
    else
    {
      this[167] = v12;
      this[169] = v14;
      this[168] = v13;
      this[170] = v15;
      v6 = 0;
      v14 = 0;
      v7 = 0;
    }
    v8 = 0;
    v16 = 1;
    if ( v7 )
    {
      v9 = v7;
      do
      {
        CoTaskMemFree(v6[v8]);
        v6[v8++] = 0;
      }
      while ( v8 < v9 );
      v4 = v11;
    }
    CoTaskMemFree(v6);
    v12 = 0;
    v13 = 0;
    v15 = 0;
    LOBYTE(v16) = 2;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v12);
  }
  return v4;
}
