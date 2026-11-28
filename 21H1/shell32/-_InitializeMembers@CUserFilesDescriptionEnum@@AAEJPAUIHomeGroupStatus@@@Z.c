/*
 * XREFs of ?_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z @ 0x69B8EF8B
 * Callers:
 *     ?_Initialize@CUserFilesDescriptionEnum@@AAEJXZ @ 0x69B8ED13 (-_Initialize@CUserFilesDescriptionEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x69B88CC5 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$GetBoolean@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z @ 0x69B88D8F (--$GetBoolean@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9 (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69B8F318 (-_MakeRoomAt@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiv.c)
 */

int __thiscall CUserFilesDescriptionEnum::_InitializeMembers(
        CUserFilesDescriptionEnum *this,
        struct IHomeGroupStatus *a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // edi
  void *v5; // esi
  _DWORD *v6; // eax
  int v8; // [esp+14h] [ebp-30h]
  LPVOID pv; // [esp+18h] [ebp-2Ch] BYREF
  void *v10; // [esp+1Ch] [ebp-28h] BYREF
  unsigned int v11; // [esp+20h] [ebp-24h] BYREF
  bool v12; // [esp+27h] [ebp-1Dh] BYREF
  void *v13; // [esp+28h] [ebp-1Ch] BYREF
  void *v14; // [esp+2Ch] [ebp-18h] BYREF
  unsigned int v15[4]; // [esp+30h] [ebp-14h] BYREF
  int v16; // [esp+40h] [ebp-4h]

  v11 = (unsigned int)this;
  v2 = (*(int (__thiscall **)(_DWORD, struct IHomeGroupStatus *, void **))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         &v14);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        206,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v2);
  }
  else
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 12))(
           *(_DWORD *)(*(_DWORD *)v14 + 12),
           v14,
           v15);
    v8 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      if ( v15[0] )
      {
        v4 = v11;
        do
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v14 + 16))(
                 *(_DWORD *)(*(_DWORD *)v14 + 16),
                 v14,
                 v3,
                 &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                 &v13) >= 0 )
          {
            v10 = v13;
            if ( v13 )
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
            v16 = 0;
            CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
              &v10,
              (unsigned int)L"DomainJoined",
              &v12);
            if ( !v12
              && CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                   &v10,
                   (unsigned int)L"ComputerName",
                   (unsigned __int16 **)&pv) >= 0 )
            {
              v5 = pv;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
              {
                WPP_SF_S(
                  204,
                  (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                  *((_DWORD *)WPP_GLOBAL_Control + 24),
                  *((_DWORD *)WPP_GLOBAL_Control + 25),
                  (const unsigned __int16 *)pv);
              }
              CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                (_DWORD *)(v4 + 24),
                (int)&pv,
                (LPCWCH *)&pv,
                &v11);
              if ( (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(v11) < 0 )
              {
                CoTaskMemFree(v5);
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_S(
                    205,
                    (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    (const unsigned __int16 *)v5);
                }
              }
              else
              {
                v6 = (_DWORD *)(*(_DWORD *)(v4 + 24) + 4 * v11);
                if ( v6 )
                  *v6 = v5;
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
            v16 = 1;
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v10);
            v16 = -1;
          }
          ++v3;
        }
        while ( v3 < v15[0] );
        v2 = v8;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v2;
}
