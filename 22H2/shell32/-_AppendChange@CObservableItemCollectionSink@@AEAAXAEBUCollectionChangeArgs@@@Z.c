/*
 * XREFs of ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x18040357C
 * Callers:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803FE1A0 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1804012B0 (-OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180401590 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804017C0 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180024F74 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___ @ 0x1803FA8A8 (BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x1803FCC88 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x180402AC4 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAJ_K0@Z @ 0x180404270 (-_EnsureCapacity@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollecti.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CObservableItemCollectionSink::_AppendChange(
        CObservableItemCollectionSink *this,
        const struct CollectionChangeArgs *a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rax
  char v6; // r14
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // zf
  CollectionChangeArgs *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  CObservableItemCollectionSink *v15; // [rsp+40h] [rbp+8h] BYREF
  CObservableItemCollectionSink *v16; // [rsp+50h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v15 = (CObservableItemCollectionSink *)v4;
  v5 = *((_QWORD *)this + 9);
  if ( *((_DWORD *)this + 26) == -2147483638 || v5 )
  {
    v6 = 0;
    if ( v5 == 1 && *(_DWORD *)(*((_QWORD *)this + 8) + 4LL) == 1 )
      goto LABEL_15;
  }
  else
  {
    v6 = 1;
  }
  v7 = (_QWORD *)((char *)this + 64);
  if ( *((_DWORD *)a2 + 1) == 1 )
  {
    *((_BYTE *)this + 108) = 1;
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((__int64)this + 64);
    v8 = *((_QWORD *)this + 9);
    if ( v8 == *((_QWORD *)this + 11)
      && (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
                (char *)this + 64,
                v8 + 1) < 0 )
    {
      goto LABEL_15;
    }
    ++*((_QWORD *)this + 9);
    v9 = 32LL * *((_QWORD *)this + 9) - 32;
    v10 = *v7 + v9 == 0;
    v11 = (CollectionChangeArgs *)(*v7 + v9);
  }
  else
  {
    v12 = *((_QWORD *)this + 9);
    if ( v12 == *((_QWORD *)this + 11)
      && (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
                (char *)this + 64,
                v12 + 1) < 0 )
    {
      goto LABEL_15;
    }
    ++*((_QWORD *)this + 9);
    v13 = 32LL * *((_QWORD *)this + 9);
    v14 = *v7 - 32LL;
    v10 = v13 + v14 == 0;
    v11 = (CollectionChangeArgs *)(v13 + v14);
  }
  if ( !v10 )
    CollectionChangeArgs::CollectionChangeArgs(v11, a2);
LABEL_15:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v6 )
  {
    v16 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
    v15 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58_(*((_QWORD *)this + 7), &v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
}
