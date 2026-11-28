/*
 * XREFs of ?_StoreProviderResults@CTypeAheadFramework@@AAEJIPAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PAUIObjectArray@@@Z @ 0x69CAAFB6
 * Callers:
 *     ?ResultsReady@CTypeAheadFramework@@UAGJPBG0PAUIObjectArray@@ABU_GUID@@@Z @ 0x69CA9570 (-ResultsReady@CTypeAheadFramework@@UAGJPBG0PAUIObjectArray@@ABU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$_Add@ABV?$CComPtr@UISearchTypeAheadResult@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QAEJABV?$CComPtr@UISearchTypeAheadResult@@@ATL@@PAI@Z @ 0x69CA8C02 (--$_Add@ABV-$CComPtr@UISearchTypeAheadResult@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UISearchTypeAhea.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SGJPAUITextTypeAheadResult@@ABU_GUID@@PAPAX@Z @ 0x69CADEBC (-s_CreateInstance@CRichTypeAheadResult@@SGJPAUITextTypeAheadResult@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CTypeAheadFramework::_StoreProviderResults(int a1, _DWORD *a2, void *a3)
{
  int Instance; // esi
  unsigned int v4; // edi
  void **i; // ebx
  int v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  void **v9; // [esp+4h] [ebp-24h]
  unsigned int v10; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h] BYREF
  void *ppv[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  if ( a2[1] )
    return -2147467259;
  Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a3 + 12))(
               *(_DWORD *)(*(_DWORD *)a3 + 12),
               a3,
               &v10);
  if ( Instance >= 0 )
  {
    v4 = v10;
    if ( v10 >= 0x19 )
      v4 = 25;
    for ( i = 0; (unsigned int)i < v4; i = (void **)((char *)i + 1) )
    {
      if ( Instance < 0 )
        break;
      v11 = 0;
      v13 = 0;
      Instance = (*(int (__thiscall **)(_DWORD, void *, void **, GUID *, int *))(*(_DWORD *)a3 + 16))(
                   *(_DWORD *)(*(_DWORD *)a3 + 16),
                   a3,
                   i,
                   &_GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                   &v11);
      if ( Instance >= 0 )
      {
        ppv[0] = 0;
        LOBYTE(v13) = 1;
        Instance = CRichTypeAheadResult::s_CreateInstance(ppv, v8, v9);
        if ( Instance >= 0 )
          Instance = CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::_Add<ATL::CComPtr<ISearchTypeAheadResult> const &>(
                       a2,
                       i,
                       (int *)ppv,
                       v6);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
      }
      v13 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v11);
    }
  }
  return Instance;
}
