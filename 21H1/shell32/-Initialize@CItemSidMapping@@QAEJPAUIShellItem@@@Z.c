/*
 * XREFs of ?Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z @ 0x69B8B894
 * Callers:
 *     ?CItemSidMapping_CreateInstance@@YGJPAUIShellItem@@PAPAVCItemSidMapping@@@Z @ 0x69B89751 (-CItemSidMapping_CreateInstance@@YGJPAUIShellItem@@PAPAVCItemSidMapping@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z @ 0x69B4B734 (-_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x69B88CC5 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB (-TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69B8F318 (-_MakeRoomAt@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z @ 0x69CF566B (-CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z.c)
 */

int __thiscall CItemSidMapping::Initialize(CItemSidMapping *this, IUnknown *punk)
{
  CItemSidMapping *v2; // edi
  LPCWCH *v3; // ecx
  int ConnectedSids; // esi
  LPCWCH *v5; // edi
  struct IShellItem *v7; // [esp+0h] [ebp-24h]
  unsigned __int16 ***v8; // [esp+0h] [ebp-24h]
  int v9; // [esp+0h] [ebp-24h]
  int v10; // [esp+0h] [ebp-24h]
  unsigned __int16 *v11; // [esp+4h] [ebp-20h]
  unsigned int *v12; // [esp+4h] [ebp-20h]
  struct CSimpleEnumString **v13; // [esp+4h] [ebp-20h]
  struct CSimpleEnumString **v14; // [esp+4h] [ebp-20h]
  _DWORD *v15; // [esp+10h] [ebp-14h]
  LPVOID pv; // [esp+14h] [ebp-10h] BYREF
  enum _IdentityType v17; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-8h] BYREF
  CItemSidMapping *v19; // [esp+20h] [ebp-4h]

  v2 = this;
  v19 = this;
  TraceShellItem(L" to populate SIDs", v7, v11);
  ConnectedSids = _GetConnectedSids(&pv, 0, (int *)&v17, v8, v12);
  if ( ConnectedSids < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        13,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        ConnectedSids);
  }
  else
  {
    if ( v17 )
    {
      v5 = (LPCWCH *)pv;
      do
      {
        if ( ConnectedSids < 0 )
          goto LABEL_14;
        v15 = (_DWORD *)((char *)v19 + 16);
        CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
          (_DWORD *)v19 + 4,
          (int)v3,
          v5,
          &v18);
        ConnectedSids = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(v18);
        if ( ConnectedSids < 0 )
          goto LABEL_35;
        v3 = (LPCWCH *)(*v15 + 4 * v18);
        if ( v3 )
          *v3 = *v5;
        if ( ConnectedSids < 0 )
        {
LABEL_35:
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_d(
              12,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              ConnectedSids);
        }
        else
        {
          *v5 = 0;
        }
        if ( ConnectedSids < 0 )
LABEL_14:
          LocalFree((HLOCAL)*v5);
        ++v5;
        --v17;
      }
      while ( v17 );
      v2 = v19;
    }
    CoTaskMemFree(pv);
  }
  if ( ConnectedSids >= 0 )
  {
    ConnectedSids = CSimpleEnumString_CreateInstance(v9, v13);
    if ( ConnectedSids < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          15,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          ConnectedSids);
    }
    else
    {
      ConnectedSids = CSimpleEnumString_CreateInstance(v10, v14);
      if ( ConnectedSids < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            14,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            ConnectedSids);
        SafeRelease<IBrowserProgressSessionProvider>((int *)v2 + 2);
      }
      else
      {
        IUnknown_Set((IUnknown **)v19 + 1, punk);
      }
    }
  }
  return ConnectedSids;
}
