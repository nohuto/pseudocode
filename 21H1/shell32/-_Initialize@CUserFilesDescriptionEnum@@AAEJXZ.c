/*
 * XREFs of ?_Initialize@CUserFilesDescriptionEnum@@AAEJXZ @ 0x69B8ED13
 * Callers:
 *     ?Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z @ 0x69B8C320 (-Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z @ 0x69B8EF8B (-_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z.c)
 */

int __thiscall CUserFilesDescriptionEnum::_Initialize(CUserFilesDescriptionEnum *this)
{
  int v2; // edi
  int (__thiscall *v3)(_DWORD, _DWORD, char *); // ecx
  int v4; // eax
  _DWORD *v5; // eax
  int v6; // ecx
  LPVOID ppv; // [esp+Ch] [ebp-14h] BYREF
  LPVOID v9; // [esp+10h] [ebp-10h] BYREF
  struct IHomeGroupStatus *v10; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_(
        207,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    *((_DWORD *)this + 4) = 1;
    v2 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
           (int)this + 24,
           (int)this,
           5u,
           (int)this);
    if ( v2 >= 0 )
    {
      v2 = CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
      if ( v2 >= 0 )
      {
        v2 = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD, _DWORD, _DWORD, char *))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               L"ShellPublishing",
               0,
               0,
               0,
               (char *)this + 20);
        if ( v2 < 0 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_36;
          v6 = 213;
        }
        else
        {
          v3 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 5) + 12);
          v2 = v3(v3, *((_DWORD *)this + 5), (char *)this + 8);
          if ( v2 >= 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            {
              WPP_SF_d(
                208,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                *((_DWORD *)this + 2));
            }
            if ( *((_DWORD *)this + 2)
              && CoCreateInstance(&CLSID_HomeGroupCollection, 0, 1u, &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v9) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, struct IHomeGroupStatus **))(*(_DWORD *)v9 + 24))(
                     *(_DWORD *)(*(_DWORD *)v9 + 24),
                     v9,
                     &_GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                     &v10) >= 0 )
              {
                if ( (*(int (__thiscall **)(_DWORD, struct IHomeGroupStatus *, unsigned int *))(*(_DWORD *)v10 + 12))(
                       *(_DWORD *)(*(_DWORD *)v10 + 12),
                       v10,
                       &v11) < 0 )
                {
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_d(
                      211,
                      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                      *((_DWORD *)WPP_GLOBAL_Control + 24),
                      *((_DWORD *)WPP_GLOBAL_Control + 25),
                      v2);
                  }
                }
                else if ( (v11 & 0x80u) == 0 )
                {
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
                  {
                    WPP_SF_(
                      210,
                      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                      *((_DWORD *)WPP_GLOBAL_Control + 24),
                      *((_DWORD *)WPP_GLOBAL_Control + 25));
                  }
                }
                else
                {
                  v4 = CUserFilesDescriptionEnum::_InitializeMembers(this, v10);
                  if ( v4 < 0
                    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_d(
                      209,
                      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                      *((_DWORD *)WPP_GLOBAL_Control + 24),
                      *((_DWORD *)WPP_GLOBAL_Control + 25),
                      v4);
                  }
                }
                (*(void (__thiscall **)(_DWORD, struct IHomeGroupStatus *))(*(_DWORD *)v10 + 8))(
                  *(_DWORD *)(*(_DWORD *)v10 + 8),
                  v10);
              }
              (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
            }
            goto LABEL_36;
          }
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_36:
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            return v2;
          }
          v6 = 212;
        }
        WPP_SF_d(v6, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v5[24], v5[25], v2);
        goto LABEL_36;
      }
    }
  }
  return v2;
}
