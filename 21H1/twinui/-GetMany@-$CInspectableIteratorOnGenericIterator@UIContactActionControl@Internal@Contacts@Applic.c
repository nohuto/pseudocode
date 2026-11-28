/*
 * XREFs of ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UAGJIPAPAUIInspectable@@PAI@Z @ 0x1021BF60
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::GetMany@<eax>(
        unsigned int *a1@<ebx>,
        int a2,
        unsigned int a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  int v6; // ebx
  unsigned int v7; // eax
  _DWORD *v8; // edi
  int v9; // eax
  int v10; // ecx
  bool v11; // cf
  unsigned int v12; // eax
  int v13; // ebx
  int v14; // ecx
  size_t v16; // [esp-4h] [ebp-2Ch]
  int v17; // [esp-4h] [ebp-2Ch]
  int v18; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned int v19; // [esp+10h] [ebp-18h]
  int v20; // [esp+14h] [ebp-14h]
  int v21; // [esp+18h] [ebp-10h]
  int v22; // [esp+1Ch] [ebp-Ch]
  int v23; // [esp+20h] [ebp-8h]
  int v24; // [esp+24h] [ebp-4h]

  v5 = 0;
  LODWORD(v16) = 4 * a3;
  memset(a4, 0, v16);
  v18 = 0;
  v19 = 0;
  v20 = 0;
  *a5 = 0;
  v21 = 0;
  v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (unsigned int)&v18,
         a1,
         (unsigned int *)a3,
         a3,
         v17);
  v24 = v6;
  if ( v6 >= 0 )
  {
    v19 = a3;
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, unsigned int *))(**(_DWORD **)(a2 + 32) + 36))(
           *(_DWORD *)(**(_DWORD **)(a2 + 32) + 36),
           *(_DWORD *)(a2 + 32),
           a3,
           v18,
           a5);
    v24 = v6;
    if ( v6 >= 0 )
    {
      v7 = *a5;
      if ( *a5 > a3 )
      {
        v6 = -2147024774;
        v24 = -2147024774;
      }
      else
      {
        v23 = 0;
        v6 = 0;
        v24 = 0;
        if ( v7 )
        {
          v8 = a4;
          v9 = v18 - (_DWORD)a4;
          v22 = v18 - (_DWORD)a4;
          do
          {
            v10 = *(_DWORD *)((char *)v8 + v9);
            *v8 = v10;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
            ++v8;
            v11 = ++v23 < *a5;
            v9 = v22;
          }
          while ( v11 );
          v5 = 0;
          v6 = 0;
        }
      }
    }
  }
  v12 = v19;
  if ( v19 )
  {
    v13 = v18;
    do
    {
      v14 = *(_DWORD *)(v13 + 4 * v5);
      if ( v14 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v14 + 8))(
          *(_DWORD *)(*(_DWORD *)v14 + 8),
          *(_DWORD *)(v13 + 4 * v5));
        v12 = v19;
      }
      ++v5;
    }
    while ( v5 < v12 );
    v6 = v24;
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v18);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v18);
  return v6;
}
