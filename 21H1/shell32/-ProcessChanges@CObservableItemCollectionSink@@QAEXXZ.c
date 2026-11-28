/*
 * XREFs of ?ProcessChanges@CObservableItemCollectionSink@@QAEXXZ @ 0x69BCACA0
 * Callers:
 *     CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812___::Dispatch @ 0x69BC8C50 (CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812___--Dispatch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698D9A92 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEXXZ @ 0x69BCB7B3 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?RemoveAt@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEJI@Z @ 0x69BCB86C (-RemoveAt@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChang.c)
 */

void __thiscall CObservableItemCollectionSink::ProcessChanges(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // ebx
  int *Ptr; // esi
  int v3; // eax
  RTL_SRWLOCK *v4; // eax
  int v5; // edi
  _DWORD *v6; // edi
  int v7; // ecx
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // eax
  unsigned int v12; // [esp+10h] [ebp-2Ch]
  int v13; // [esp+14h] [ebp-28h]
  int v14; // [esp+18h] [ebp-24h]
  int v15; // [esp+1Ch] [ebp-20h]
  unsigned int v16; // [esp+20h] [ebp-1Ch] BYREF
  int v17; // [esp+24h] [ebp-18h] BYREF
  PVOID v18; // [esp+28h] [ebp-14h]
  RTL_SRWLOCK *v19; // [esp+2Ch] [ebp-10h]
  int v20; // [esp+38h] [ebp-4h]

  v1 = this;
  v19 = this;
  Ptr = (int *)this[7].Ptr;
  if ( !Ptr )
  {
    AcquireSRWLockExclusive(this + 13);
    v19 = v1 + 13;
    v20 = 0;
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll(&v1[9]);
    if ( v1 != (RTL_SRWLOCK *)-52 )
      ReleaseSRWLockExclusive(v1 + 13);
    return;
  }
  v3 = *Ptr;
  v18 = this[7].Ptr;
  (*(void (__thiscall **)(_DWORD, PVOID))(v3 + 4))(*(_DWORD *)(v3 + 4), v18);
  v20 = 1;
  if ( (int)v1[14].Ptr < 0 )
    goto LABEL_24;
  v4 = v1 + 13;
  while ( 1 )
  {
    v5 = 0;
    v12 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    LOBYTE(v20) = 2;
    AcquireSRWLockExclusive(v4);
    if ( v1[10].Ptr )
    {
      v6 = v1[9].Ptr;
      v12 = *v6;
      v13 = v6[1];
      v14 = v6[2];
      v15 = v6[3];
      Microsoft::WRL::ComPtr<IItem>::operator=((int *)&v16, v6 + 4);
      Microsoft::WRL::ComPtr<IItem>::operator=(&v17, v6 + 5);
      CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAt(
        (unsigned int)&v1[9],
        v7);
      v5 = v13;
      v1 = v19;
      if ( v13 == 1 )
        LOBYTE(v19[15].Ptr) = 0;
    }
    if ( v1 != (RTL_SRWLOCK *)-52 )
      ReleaseSRWLockExclusive(v1 + 13);
    if ( !v5 )
      break;
    v8 = v5 - 1;
    if ( !v8 )
    {
      (*(void (__thiscall **)(_DWORD, int *, unsigned int, _DWORD))(*Ptr + 12))(*(_DWORD *)(*Ptr + 12), Ptr, v12, 0);
      goto LABEL_21;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      (*(void (__thiscall **)(_DWORD, int *, unsigned int, int, int, _DWORD))(*Ptr + 24))(
        *(_DWORD *)(*Ptr + 24),
        Ptr,
        v12,
        v14,
        v15,
        0);
      goto LABEL_21;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v11 = (*(int (__thiscall **)(_DWORD, int *, unsigned int, int, int, _DWORD))(*Ptr + 28))(
              *(_DWORD *)(*Ptr + 28),
              Ptr,
              v12,
              v14,
              v15,
              0);
      goto LABEL_18;
    }
    if ( v10 == 1 )
    {
      v11 = (*(int (__thiscall **)(_DWORD, int *, unsigned int, int))(*Ptr + 32))(*(_DWORD *)(*Ptr + 32), Ptr, v16, v17);
LABEL_18:
      v1[14].Ptr = (PVOID)v11;
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v16);
    v4 = v1 + 13;
    if ( (int)v1[14].Ptr < 0 )
      goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v16);
LABEL_24:
  v20 = -1;
  (*(void (__thiscall **)(_DWORD, int *))(*Ptr + 8))(*(_DWORD *)(*Ptr + 8), Ptr);
}
