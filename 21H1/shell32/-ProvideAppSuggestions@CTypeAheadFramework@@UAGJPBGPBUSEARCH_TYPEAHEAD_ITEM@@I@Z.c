/*
 * XREFs of ?ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x69CA9430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$_Add@ABV?$CComPtr@UISearchTypeAheadResult@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QAEJABV?$CComPtr@UISearchTypeAheadResult@@@ATL@@PAI@Z @ 0x69CA8C02 (--$_Add@ABV-$CComPtr@UISearchTypeAheadResult@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UISearchTypeAhea.c)
 *     ?_IsQueryCurrent@CTypeAheadFramework@@AAE_NPBG0@Z @ 0x69CA9B6E (-_IsQueryCurrent@CTypeAheadFramework@@AAE_NPBG0@Z.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AAEJXZ @ 0x69CAA3A3 (-_ProcessNewResults@CTypeAheadFramework@@AAEJXZ.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SGJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CADFB9 (-s_CreateInstance@CRichTypeAheadResult@@SGJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTI.c)
 */

int __stdcall CTypeAheadFramework::ProvideAppSuggestions(
        CTypeAheadFramework *this,
        unsigned __int16 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  int Instance; // esi
  unsigned int v5; // ebx
  const struct SEARCH_TYPEAHEAD_ITEM *v6; // ecx
  unsigned int v8; // [esp+10h] [ebp-14h]
  int v9[3]; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  if ( !*((_BYTE *)this + 24) || (*((_BYTE *)this + 36) & 4) == 0 )
    return -2147467259;
  Instance = 0;
  if ( CTypeAheadFramework::_IsQueryCurrent(this, a2, 0)
    && (*a2 || (*((_BYTE *)this + 36) & 8) != 0)
    && !*((_DWORD *)this + 64) )
  {
    v5 = a4;
    *((_DWORD *)this + 64) = 1;
    if ( a4 >= 0x19 )
      v5 = 25;
    v8 = 0;
    if ( v5 )
    {
      v6 = a3;
      while ( Instance >= 0 )
      {
        v9[0] = 0;
        v10 = 0;
        Instance = CRichTypeAheadResult::s_CreateInstance(v6, v9);
        if ( Instance >= 0 )
          Instance = CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::_Add<ATL::CComPtr<ISearchTypeAheadResult> const &>(
                       (_DWORD *)this + 59,
                       (void **)v5,
                       v9,
                       (int)this + 236);
        v10 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v9);
        v6 = (const struct SEARCH_TYPEAHEAD_ITEM *)((char *)a3 + 40);
        ++v8;
        a3 = (const struct SEARCH_TYPEAHEAD_ITEM *)((char *)a3 + 40);
        if ( v8 >= v5 )
        {
          if ( Instance < 0 )
            return Instance;
          return CTypeAheadFramework::_ProcessNewResults(this);
        }
      }
    }
    else
    {
      return CTypeAheadFramework::_ProcessNewResults(this);
    }
  }
  return Instance;
}
