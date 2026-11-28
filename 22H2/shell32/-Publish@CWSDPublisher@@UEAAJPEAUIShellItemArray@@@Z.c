/*
 * XREFs of ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803B4AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18008F95C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801E2564 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ?Release@CItemSidMapping@@QEAAKXZ @ 0x1803B529C (-Release@CItemSidMapping@@QEAAKXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803B6D74 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803B8160 (-_LeaveExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B8318 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B8F64 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWSDPublisher::Publish(CWSDPublisher *this, struct IShellItemArray *a2)
{
  int v4; // eax
  int v5; // ebx
  HRESULT Instance; // eax
  HRESULT v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  unsigned int i; // edi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  CItemSidMapping *v14; // rcx
  CPublishedItemsService *v15; // rcx
  unsigned __int16 v16; // dx
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *pProxy; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Fu, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids);
  }
  v4 = CWSDPublisher::_EnterExclusive(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_HomeGroupCollection,
                 0LL,
                 1u,
                 &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                 (LPVOID *)&pProxy);
    v5 = Instance;
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x43u,
          (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          Instance);
      }
      goto LABEL_40;
    }
    v7 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x40u);
    v5 = v7;
    if ( v7 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_36;
      }
      v16 = 66;
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))pProxy->lpVtbl[2].Release)(pProxy, &v18);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = -2147467259;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v20) >= 0 )
        {
          if ( v20 )
          {
            v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v21);
            if ( v5 >= 0 )
            {
              if ( v21 )
              {
                v22 = 0LL;
                v23 = 0LL;
                v24 = 0LL;
                v25 = 0LL;
                v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       (__int64)&v22,
                       v21);
                v5 = v8;
                if ( v8 < 0 )
                {
                  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0x40u,
                      (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                      v8);
                  }
                }
                else
                {
                  v5 = CWSDPublisher::_PopulateSids(v9, v18, v20, a2, v21, &v22);
                  if ( v5 >= 0 )
                  {
                    v5 = 1;
                    for ( i = 0; i < v20; ++i )
                    {
                      if ( (int)CWSDPublisher::_PublishToHomegroup(this) >= 0 )
                        v5 = 0;
                    }
                  }
                }
                v11 = 0LL;
                v12 = v23;
                if ( v23 )
                {
                  v13 = v22;
                  do
                  {
                    v14 = *(CItemSidMapping **)(v13 + 8 * v11);
                    if ( v14 )
                      CItemSidMapping::Release(v14);
                    ++v11;
                  }
                  while ( v11 < v12 );
                }
                CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v22);
                CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v22);
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        goto LABEL_36;
      }
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
LABEL_36:
        ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
LABEL_40:
        CWSDPublisher::_LeaveExclusive(this);
        return (unsigned int)v5;
      }
      v16 = 65;
    }
    WPP_SF_d(*((_QWORD *)v15 + 12), v16, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v7);
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x44u, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v4);
  }
  return (unsigned int)v5;
}
