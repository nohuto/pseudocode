/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x180528470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180031308 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800B4A70 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114A28 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180114AA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801E0000 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180222D44 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1805279B0 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x180527DF0 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1805288F8 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054286C (-GetQueryId@@YAKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rsi
  int String; // edi
  unsigned __int64 v9; // r14
  CSearchHistoryString *v10; // r15
  const struct _GUID *v11; // rdx
  unsigned int v12; // r15d
  unsigned __int64 v13; // r14
  __int64 v14; // r12
  char *v15; // rdx
  int *v16; // rax
  unsigned int v17; // ecx
  unsigned int QueryId; // eax
  __int64 v19; // rcx
  char *v20; // rcx
  unsigned __int64 v21; // r14
  __int64 v22; // rbx
  void *v24; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v25; // [rsp+40h] [rbp-40h]
  unsigned __int64 v26; // [rsp+48h] [rbp-38h]
  LPVOID pv; // [rsp+50h] [rbp-30h]
  __int64 v28; // [rsp+58h] [rbp-28h]
  void *v29; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h] BYREF
  char *v31; // [rsp+70h] [rbp-10h]

  v2 = *((_QWORD *)this + 11);
  v3 = 24 * v2;
  if ( !is_mul_ok(v2, 0x18uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v31 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = v2;
    v7 = v6 + 8;
    `eh vector constructor iterator'(v6 + 8, 24LL, v2, (void (*)(void *))CSearchHistoryString::CSearchHistoryString);
  }
  else
  {
    v7 = 0LL;
  }
  v31 = v7;
  if ( v7 )
  {
    String = 0;
    v9 = 0LL;
    v10 = (CSearchHistoryString *)v7;
    do
    {
      if ( v9 >= *((_QWORD *)this + 11) )
        break;
      String = CSearchHistoryString::FromQueryString(
                 v10,
                 *((const unsigned __int16 **)this + 15),
                 *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * v9++));
      v10 = (CSearchHistoryString *)((char *)v10 + 24);
    }
    while ( String >= 0 );
    if ( String >= 0 )
    {
      v25 = 0LL;
      v26 = 0LL;
      pv = 0LL;
      v28 = 0LL;
      String = CSearchHistorySuggestionsTask::_SearchForMruItems(this);
      if ( String >= 0 )
      {
        v24 = 0LL;
        String = CEnumerableObjectCollection::CreateInstance(v26, v11, &v24);
        if ( String >= 0 )
        {
          v12 = 0;
          v13 = 0LL;
          v14 = 0LL;
          v15 = (char *)v25;
          do
          {
            if ( v13 >= *((unsigned int *)this + 32) || v13 >= v26 || v12 >= 2 )
              break;
            String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v24 + 40LL))(v24, *(_QWORD *)&v15[v14]);
            v15 = (char *)v25;
            v16 = (int *)((char *)v25 + v14);
            ++v13;
            v14 += 24LL;
            v17 = v12 + 1;
            if ( v16[4] <= 0 )
              v17 = v12;
            v12 = v17;
          }
          while ( String >= 0 );
          if ( String >= 0 )
          {
            v29 = 0LL;
            if ( *((_QWORD *)this + 9) )
            {
              String = CMarshaledInterface::_Unmarshal(
                         (CSearchHistorySuggestionsTask *)((char *)this + 72),
                         &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                         &v29,
                         1);
              if ( String >= 0 )
              {
                ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v30, (__int64)v24);
                (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64, __int128 *))(*(_QWORD *)v29 + 24LL))(
                  v29,
                  *((_QWORD *)this + 14),
                  *((_QWORD *)this + 15),
                  v30,
                  &TOID_SearchHistoryResults);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  QueryId = GetQueryId(*((const unsigned __int16 **)this + 14));
                  McTemplateU0q_EtwEventWriteTransfer(v19, &TypeAhead_SearchHistoryResults_Stop, QueryId);
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v30);
              }
            }
            else
            {
              String = -2147467259;
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v29);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v24);
      }
      v20 = (char *)v25;
      if ( v25 )
      {
        v21 = 0LL;
        if ( v26 )
        {
          v22 = 0LL;
          do
          {
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20[v22]);
            ++v21;
            v22 += 24LL;
            v20 = (char *)v25;
          }
          while ( v21 < v26 );
        }
        CoTaskMemFree(v20);
      }
    }
  }
  else
  {
    String = -2147024882;
  }
  if ( v7 )
  {
    `eh vector destructor iterator'(
      v7,
      24LL,
      *((_QWORD *)v7 - 1),
      (void (*)(void *))CSearchHistoryString::~CSearchHistoryString);
    operator delete[](v7 - 8, (const struct std::nothrow_t *)(24LL * *((_QWORD *)v7 - 1) + 8));
  }
  return (unsigned int)String;
}
