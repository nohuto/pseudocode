/*
 * XREFs of ?_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z @ 0x69BCC035
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699978D0 (-OnItemsAdded@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997A90 (-OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z @ 0x69BC82FB (-AppendResetChange@CObservableItemCollectionSink@@QAEXH@Z.c)
 *     ?OnItemMoved@CObservableItemCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69BCAB10 (-OnItemMoved@CObservableItemCollectionSink@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     BeginInvoke__lambda_e69abbd3d2793e2aaf5a58d01efd9812___ @ 0x69BC58A5 (BeginInvoke__lambda_e69abbd3d2793e2aaf5a58d01efd9812___.c)
 *     ??$_Add@ABUCollectionChangeArgs@@@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEJABUCollectionChangeArgs@@PAI@Z @ 0x69BC6C61 (--$_Add@ABUCollectionChangeArgs@@@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEXXZ @ 0x69BCB7B3 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 */

void __thiscall CObservableItemCollectionSink::_AppendChange(RTL_SRWLOCK *this, const struct CollectionChangeArgs *a2)
{
  RTL_SRWLOCK *v3; // ebx
  bool v4; // zf
  PVOID Ptr; // eax
  void **p_Ptr; // edi
  int v7; // ecx
  RTL_SRWLOCK *v8; // [esp+10h] [ebp-14h] BYREF
  int v9[3]; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  v3 = this + 13;
  AcquireSRWLockExclusive(this + 13);
  v8 = v3;
  v10 = 0;
  v4 = this[14].Ptr == (PVOID)-2147483638;
  Ptr = this[10].Ptr;
  v9[0] = 0;
  if ( v4 || Ptr )
  {
    if ( Ptr == (PVOID)1 )
    {
      p_Ptr = &this[9].Ptr;
      if ( *((_DWORD *)this[9].Ptr + 1) == 1 )
        goto LABEL_11;
      goto LABEL_5;
    }
  }
  else
  {
    LOBYTE(v9[0]) = 1;
  }
  p_Ptr = &this[9].Ptr;
LABEL_5:
  if ( *((_DWORD *)a2 + 1) == 1 )
  {
    LOBYTE(this[15].Ptr) = 1;
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll(p_Ptr);
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_Add<CollectionChangeArgs const &>(
      p_Ptr,
      a2,
      v7);
  }
  else
  {
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_Add<CollectionChangeArgs const &>(
      p_Ptr,
      a2,
      0);
  }
LABEL_11:
  v10 = -1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( LOBYTE(v9[0]) )
  {
    v8 = this;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v8);
    v10 = 1;
    v9[0] = (int)this;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v9);
    LOBYTE(v10) = 2;
    BeginInvoke__lambda_e69abbd3d2793e2aaf5a58d01efd9812_(this[8].Ptr);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v9);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  }
}
