/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ @ 0x69CAC410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?FromQueryString@CSearchHistoryString@@QAEJPBG0@Z @ 0x69CABB15 (-FromQueryString@CSearchHistoryString@@QAEJPBG0@Z.c)
 *     ??$SortEx@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEJABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@Z @ 0x69CABE4F (--$SortEx@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@-$C.c)
 *     ?RemoveAll@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXXZ @ 0x69CAC660 (-RemoveAll@-$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V-.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 */

int __stdcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  CSearchHistorySuggestionsTask *v1; // esi
  unsigned int v2; // edi
  int v3; // ecx
  char *v4; // eax
  char *v5; // ebx
  int String; // edi
  CSearchHistoryString *v7; // ecx
  unsigned int v8; // ebx
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // eax
  char QueryId; // al
  int v15; // ecx
  const struct _GUID *v17; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-44h]
  void **v19; // [esp+4h] [ebp-40h]
  int v20; // [esp+10h] [ebp-34h] BYREF
  unsigned int v21; // [esp+14h] [ebp-30h]
  int v22; // [esp+18h] [ebp-2Ch]
  int v23; // [esp+1Ch] [ebp-28h]
  void *lpMem; // [esp+20h] [ebp-24h] BYREF
  int v25; // [esp+24h] [ebp-20h] BYREF
  void *v26; // [esp+28h] [ebp-1Ch] BYREF
  CSearchHistoryString *v27; // [esp+2Ch] [ebp-18h]
  void *v28; // [esp+30h] [ebp-14h] BYREF
  char v29[9]; // [esp+37h] [ebp-Dh] BYREF
  int v30; // [esp+40h] [ebp-4h]

  v1 = this;
  v2 = *((_DWORD *)this + 12);
  v3 = (12 * (unsigned __int64)v2) >> 32 != 0 ? -1 : 12 * v2;
  v4 = (char *)operator new[](__CFADD__(v3, 4) ? -1 : v3 + 4);
  lpMem = v4;
  v30 = 0;
  if ( v4 )
  {
    v5 = v4 + 4;
    *(_DWORD *)v4 = v2;
    v26 = v4 + 4;
    `eh vector constructor iterator'(
      v4 + 4,
      0xCu,
      v2,
      (void (__thiscall *)(void *))CMappingDecorator::CMappingDecorator,
      (void (__thiscall *)(void *))CSearchHistoryString::~CSearchHistoryString);
  }
  else
  {
    v5 = 0;
    v26 = 0;
  }
  lpMem = v5;
  v30 = 1;
  if ( v5 )
  {
    String = 0;
    v7 = (CSearchHistoryString *)v5;
    v25 = 0;
    v8 = 0;
    v27 = v7;
    do
    {
      if ( v8 >= *((_DWORD *)this + 12) )
        break;
      String = CSearchHistoryString::FromQueryString(
                 v7,
                 *((const unsigned __int16 **)this + 16),
                 *(LPCWSTR *)(*((_DWORD *)this + 11) + 4 * v8));
      v7 = (CSearchHistoryString *)((char *)v27 + 12);
      ++v8;
      v27 = (CSearchHistoryString *)((char *)v27 + 12);
    }
    while ( String >= 0 );
    v5 = (char *)v26;
    if ( String >= 0 )
    {
      v20 = 0;
      v21 = 0;
      v22 = 0;
      v23 = 0;
      LOBYTE(v30) = 2;
      String = CSearchHistorySuggestionsTask::_SearchForMruItems(&lpMem, &v20);
      if ( String >= 0 )
      {
        ___SortEx_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QAEJABVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ__Z(
          (int)&v20,
          (unsigned int)v5,
          (int)v29);
        v28 = 0;
        LOBYTE(v30) = 3;
        String = CEnumerableObjectCollection::CreateInstance(&v28, v17, v19);
        if ( String >= 0 )
        {
          v9 = v20;
          v10 = 0;
          v11 = 0;
          v27 = 0;
          v25 = 0;
          v12 = 0;
          do
          {
            if ( v11 >= *((_DWORD *)v1 + 17) || v11 >= v21 || v10 >= 2 )
              break;
            v13 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v28 + 20))(
                    *(_DWORD *)(*(_DWORD *)v28 + 20),
                    v28,
                    *(_DWORD *)(v12 + v9));
            v9 = v20;
            String = v13;
            v10 = (unsigned int)v27;
            if ( *(int *)(v12 + v20 + 12) > 0 )
            {
              v10 = (unsigned int)v27 + 1;
              v27 = (CSearchHistoryString *)((char *)v27 + 1);
            }
            v12 += 16;
            v1 = this;
            v11 = ++v25;
          }
          while ( String >= 0 );
          v5 = (char *)v26;
          if ( String >= 0 )
          {
            LOBYTE(v30) = 4;
            v26 = 0;
            if ( *((_DWORD *)v1 + 10) )
            {
              String = CMarshaledInterface::_Unmarshal(
                         (CSearchHistorySuggestionsTask *)((char *)v1 + 40),
                         &_GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                         &v26,
                         1);
              if ( String >= 0 )
              {
                ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v25, v28);
                LOBYTE(v30) = 5;
                (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, int *))(*(_DWORD *)v26 + 12))(
                  *(_DWORD *)(*(_DWORD *)v26 + 12),
                  v26,
                  *((_DWORD *)this + 15),
                  *((_DWORD *)this + 16),
                  v25,
                  TOID_SearchHistoryResults);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  QueryId = GetQueryId(v18);
                  McTemplateU0q_EtwEventWriteTransfer(
                    v15,
                    (const EVENT_DESCRIPTOR *)TypeAhead_SearchHistoryResults_Stop,
                    QueryId);
                }
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v25);
              }
            }
            else
            {
              String = -2147467259;
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v26);
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v28);
      }
      LOBYTE(v30) = 6;
      CTSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CTPolicyCoTaskMem<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardMergeHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>::RemoveAll(&v20);
    }
  }
  else
  {
    String = -2147024882;
  }
  v30 = -1;
  if ( v5 )
  {
    v30 = 7;
    `eh vector destructor iterator'(
      v5,
      0xCu,
      *((_DWORD *)v5 - 1),
      (void (__thiscall *)(void *))CSearchHistoryString::~CSearchHistoryString);
    operator delete[](v5 - 4);
  }
  return String;
}
