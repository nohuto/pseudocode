/*
 * XREFs of ?_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8F417
 * Callers:
 *     ?Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8C660 (-Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z @ 0x69B892D4 (-AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z.c)
 *     ?CItemSidMapping_CreateInstance@@YGJPAUIShellItem@@PAPAVCItemSidMapping@@@Z @ 0x69B89751 (-CItemSidMapping_CreateInstance@@YGJPAUIShellItem@@PAPAVCItemSidMapping@@@Z.c)
 *     ?MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z @ 0x69B8C240 (-MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z.c)
 *     ?Release@CItemSidMapping@@QAEKXZ @ 0x69B8CCB5 (-Release@CItemSidMapping@@QAEKXZ.c)
 *     ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB (-TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z @ 0x69B8E279 (-_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z.c)
 *     _WPP_SF_ddd@28 @ 0x69B917DD (_WPP_SF_ddd@28_ea_69B917DD.c)
 */

HRESULT __thiscall CWSDPublisher::_PopulateSids(
        struct _GUID *this,
        struct IObjectArray *a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        _DWORD *a6)
{
  HRESULT Related; // edi
  void **i; // ebx
  int v8; // ecx
  int v9; // ecx
  unsigned int j; // edx
  _DWORD *v11; // esi
  int v12; // eax
  CItemSidMapping *v13; // ecx
  LPVOID v14; // ecx
  struct IShellItem *v16; // [esp+24h] [ebp-48h]
  unsigned __int16 *v17; // [esp+28h] [ebp-44h]
  CItemSidMapping *v18; // [esp+34h] [ebp-38h] BYREF
  unsigned int v19; // [esp+38h] [ebp-34h]
  void *v20; // [esp+3Ch] [ebp-30h]
  _DWORD *v21; // [esp+40h] [ebp-2Ch]
  void *v22; // [esp+44h] [ebp-28h] BYREF
  LPVOID ppv; // [esp+48h] [ebp-24h] BYREF
  void *v24; // [esp+4Ch] [ebp-20h] BYREF
  void *v25; // [esp+50h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+54h] [ebp-18h] BYREF
  void *v27; // [esp+58h] [ebp-14h] BYREF
  struct IEnumString *v28; // [esp+5Ch] [ebp-10h] BYREF
  unsigned int v29; // [esp+60h] [ebp-Ch] BYREF
  _BYTE v30[4]; // [esp+64h] [ebp-8h] BYREF

  v20 = a4;
  v21 = a6;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(
      33,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  Related = CWSDPublisher::_EnumerateHomegroupSids((CWSDPublisher *)this, a2, a3, this, (void **)&v28);
  if ( Related >= 0 )
  {
    ppv = 0;
    Related = CoCreateInstance(&CLSID_InplaceShareEngine, 0, 1u, &_GUID_cdf7745a_45b2_456e_8646_ab0c204404f9, &ppv);
    if ( Related < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        34,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        Related);
    }
    for ( i = 0; Related >= 0 && (unsigned int)i < a5; i = (void **)((char *)i + 1) )
    {
      Related = (*(int (__thiscall **)(_DWORD, void *, void **, void **))(*(_DWORD *)v20 + 32))(
                  *(_DWORD *)(*(_DWORD *)v20 + 32),
                  v20,
                  i,
                  &v25);
      if ( Related < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_Dd(
            39,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            (char)i,
            Related);
      }
      else
      {
        Related = CItemSidMapping_CreateInstance((struct IShellItem *)v25, &v18);
        if ( Related >= 0 )
        {
          Related = GetRelatedItem<IIdentityName>(
                      (_DWORD **)v25,
                      0,
                      v8,
                      (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v22);
          if ( Related < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_Dd(
                37,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                (char)i,
                Related);
            }
          }
          else
          {
            TraceShellItem(
              (int)v22,
              (int)L"CWSDPublisher::_PopulateSids: Checking shared status of ",
              &pszSubIdList,
              v16,
              v17);
            if ( MapLocalToNetworkItem(v22, &v27) >= 0 )
            {
              TraceShellItem(
                (int)v27,
                (int)L"CWSDPublisher::_PopulateSids: Getting permissions for ",
                &pszSubIdList,
                v16,
                v17);
              Related = (*(int (__thiscall **)(_DWORD, LPVOID, void *, _DWORD, void **))(*(_DWORD *)ppv + 12))(
                          *(_DWORD *)(*(_DWORD *)ppv + 12),
                          ppv,
                          v22,
                          0,
                          &v24);
              if ( Related )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_Dd(
                    36,
                    (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    (char)i,
                    Related);
                }
              }
              else
              {
                v29 = 0;
                Related = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24 + 16))(
                            *(_DWORD *)(*(_DWORD *)v24 + 16),
                            v24,
                            &v29);
                for ( j = 0; ; j = v19 + 1 )
                {
                  v19 = j;
                  if ( Related < 0 || j >= v29 )
                    break;
                  Related = (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPVOID *, _BYTE *))(*(_DWORD *)v24 + 20))(
                              *(_DWORD *)(*(_DWORD *)v24 + 20),
                              v24,
                              j,
                              &pv,
                              v30);
                  if ( Related < 0 )
                  {
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                    {
                      WPP_SF_ddd(
                        *((_DWORD *)WPP_GLOBAL_Control + 24),
                        *((_DWORD *)WPP_GLOBAL_Control + 25),
                        v19,
                        (char)i,
                        Related);
                    }
                  }
                  else
                  {
                    Related = CItemSidMapping::AddSid((CSimpleEnumString **)v18, (const unsigned __int16 *)pv, v28);
                    CoTaskMemFree(pv);
                  }
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
          }
          if ( Related >= 0 )
          {
            v11 = v21;
            Related = 0;
            v12 = v21[1];
            if ( v12 == v21[3]
              && (Related = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                              (unsigned int)v21,
                              i,
                              (unsigned int)v21,
                              v12 + 1,
                              v9),
                  Related < 0) )
            {
              v13 = v18;
            }
            else
            {
              ++v11[1];
              v13 = v18;
              if ( *v11 + 4 * v11[1] != 4 )
                *(_DWORD *)(*v11 + 4 * v11[1] - 4) = v18;
            }
            if ( Related < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_Dd(
                  38,
                  (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                  *((_DWORD *)WPP_GLOBAL_Control + 24),
                  *((_DWORD *)WPP_GLOBAL_Control + 25),
                  (char)i,
                  Related);
              }
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)v13);
            }
          }
          CItemSidMapping::Release(v18);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
      }
    }
    v14 = ppv;
    ppv = 0;
    if ( v14 )
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IEnumString *))v28->Release)(v28->Release, v28);
  }
  return Related;
}
