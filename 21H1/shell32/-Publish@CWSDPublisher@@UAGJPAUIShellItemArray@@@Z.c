/*
 * XREFs of ?Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8C660
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?Release@CItemSidMapping@@QAEKXZ @ 0x69B8CCB5 (-Release@CItemSidMapping@@QAEKXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AAEJXZ @ 0x69B8E246 (-_EnterExclusive@CWSDPublisher@@AAEJXZ.c)
 *     ?_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8F417 (-_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV-$CSimplePointerArra.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 */

HRESULT __stdcall CWSDPublisher::Publish(HANDLE *this, struct IShellItemArray *a2)
{
  HRESULT i; // edi
  unsigned int v3; // ebx
  HRESULT (__stdcall *GetCount)(IShellItemArray *, DWORD *); // esi
  int v5; // ecx
  struct _GUID *v6; // ecx
  unsigned int v7; // esi
  int v8; // esi
  CItemSidMapping *v9; // ecx
  LPVOID ppv; // [esp+18h] [ebp-30h] BYREF
  struct IObjectArray *v12; // [esp+1Ch] [ebp-2Ch] BYREF
  int v13; // [esp+20h] [ebp-28h] BYREF
  unsigned int v14; // [esp+24h] [ebp-24h]
  int v15; // [esp+28h] [ebp-20h]
  int v16; // [esp+2Ch] [ebp-1Ch]
  unsigned int v17; // [esp+30h] [ebp-18h] BYREF
  unsigned int v18[4]; // [esp+34h] [ebp-14h] BYREF
  int v19; // [esp+44h] [ebp-4h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(
      63,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  i = CWSDPublisher::_EnterExclusive((CWSDPublisher *)this);
  if ( i < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        68,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        i);
  }
  else
  {
    v3 = 0;
    i = CoCreateInstance(&CLSID_HomeGroupCollection, 0, 1u, &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
    if ( i < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          67,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          i);
    }
    else
    {
      i = CoSetProxyBlanket((IUnknown *)ppv, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFF, 0, 3u, 0, 0x40u);
      if ( i < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            66,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            i);
      }
      else
      {
        i = (*(int (__thiscall **)(_DWORD, LPVOID, struct IObjectArray **))(*(_DWORD *)ppv + 32))(
              *(_DWORD *)(*(_DWORD *)ppv + 32),
              ppv,
              &v12);
        if ( i < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_d(
              65,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              i);
        }
        else
        {
          i = -2147467259;
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v12->lpVtbl->GetCount)(
                 v12->lpVtbl->GetCount,
                 v12,
                 v18) >= 0 )
          {
            if ( v18[0] )
            {
              GetCount = a2->lpVtbl->GetCount;
              i = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))GetCount)(
                    GetCount,
                    a2,
                    &v17);
              if ( i >= 0 )
              {
                if ( v17 )
                {
                  v13 = 0;
                  v14 = 0;
                  v15 = 0;
                  v16 = 0;
                  v19 = 0;
                  i = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        (unsigned int)&v13,
                        0,
                        (unsigned int)GetCount,
                        v17,
                        v5);
                  if ( i < 0 )
                  {
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                    {
                      WPP_SF_d(
                        64,
                        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                        *((_DWORD *)WPP_GLOBAL_Control + 24),
                        *((_DWORD *)WPP_GLOBAL_Control + 25),
                        i);
                    }
                  }
                  else
                  {
                    i = CWSDPublisher::_PopulateSids(v6, v12, v18[0], (int)a2, v17, (int)&v13);
                    if ( i >= 0 )
                    {
                      v7 = 0;
                      for ( i = 1; v7 < v18[0]; ++v7 )
                      {
                        if ( CWSDPublisher::_PublishToHomegroup((CWSDPublisher *)this, v12, v7, (int)&v13) >= 0 )
                          i = 0;
                      }
                    }
                  }
                  v19 = 1;
                  if ( v14 )
                  {
                    v8 = v13;
                    do
                    {
                      v9 = *(CItemSidMapping **)(v8 + 4 * v3);
                      if ( v9 )
                        CItemSidMapping::Release(v9);
                      ++v3;
                    }
                    while ( v3 < v14 );
                  }
                  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v13);
                  LOBYTE(v19) = 2;
                  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v13);
                  v19 = -1;
                }
              }
            }
          }
          ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v12->lpVtbl->Release)(
            v12->lpVtbl->Release,
            v12);
        }
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    if ( !ReleaseMutex(this[276]) )
      GetLastError();
  }
  return i;
}
