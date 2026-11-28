/*
 * XREFs of ?_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z @ 0x69B8E279
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8F417 (-_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV-$CSimplePointerArra.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z @ 0x69B8E571 (-_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z.c)
 *     _WPP_SF__guid_d@24 @ 0x69B917B1 (_WPP_SF__guid_d@24.c)
 *     ?GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z @ 0x69CEC7CF (-GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z.c)
 *     ?AddString@CSimpleEnumString@@QAEJPBG@Z @ 0x69CF55B6 (-AddString@CSimpleEnumString@@QAEJPBG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z @ 0x69CF566B (-CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z.c)
 */

int __thiscall CWSDPublisher::_EnumerateHomegroupSids(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // esi
  CWSDPublisher *v6; // ecx
  int Instance; // edi
  int v9; // [esp+0h] [ebp-30h]
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  struct CSimpleEnumString **v11; // [esp+4h] [ebp-2Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-2Ch]
  CSimpleEnumString *pv; // [esp+18h] [ebp-18h]
  struct _GUID v14; // [esp+1Ch] [ebp-14h] BYREF

  v5 = 0;
  *a5 = 0;
  Instance = CSimpleEnumString_CreateInstance(v9, v11);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        32,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        Instance);
  }
  else
  {
    do
    {
      if ( v5 >= a3 )
        break;
      Instance = CWSDPublisher::_GetHomegroupID(v6, a2, v5, &v14);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_Dd(
            31,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            v5,
            Instance);
      }
      else
      {
        Instance = GetHomeGroupSID(v10, v12);
        if ( Instance < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF__guid_d(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), &v14, Instance);
        }
        else
        {
          Instance = CSimpleEnumString::AddString(pv, (const unsigned __int16 *)pv);
          if ( Instance < 0
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_Sd(
              29,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              (const unsigned __int16 *)pv,
              Instance);
          }
          CoTaskMemFree(pv);
        }
      }
      ++v5;
    }
    while ( Instance >= 0 );
    if ( Instance >= 0 )
      Instance = (**(int (__thiscall ***)(_DWORD))pv)(**(_DWORD **)pv);
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8));
  }
  return Instance;
}
