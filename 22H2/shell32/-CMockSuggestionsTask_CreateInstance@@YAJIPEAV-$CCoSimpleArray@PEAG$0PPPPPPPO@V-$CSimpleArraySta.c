/*
 * XREFs of ?CMockSuggestionsTask_CreateInstance@@YAJIPEAV?$CCoSimpleArray@PEAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@PEBG1PEAUITypeAheadProviderEventSink@@PEAU_GUID@@AEBU3@PEAPEAX@Z @ 0x18052A8EC
 * Callers:
 *     ?GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18052AB70 (-GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUI.c)
 *     ?GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18052ABD0 (-GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITy.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801E2564 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CMockSuggestionsTask_CreateInstance(
        int a1,
        _QWORD *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        LPUNKNOWN pUnk,
        _OWORD *a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // edi
  char *v13; // rax
  char *v14; // rbx
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  _QWORD *v22; // rdx
  unsigned int v23; // ebp
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  const WCHAR *v26; // r8
  __int64 v27; // rdx
  __int64 v29; // [rsp+20h] [rbp-48h]
  __int64 v30; // [rsp+20h] [rbp-48h]
  __int64 v31; // [rsp+20h] [rbp-48h]
  char *v32; // [rsp+30h] [rbp-38h] BYREF

  v12 = -2147024882;
  v13 = (char *)operator new(0xA0uLL);
  v32 = v13;
  v14 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 5) = 1LL;
    *((_DWORD *)v13 + 12) = 0;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_DWORD *)v13 + 16) = 0;
    *(_QWORD *)v13 = &CMockSuggestionsTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v13 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v13 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v13 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v13 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v13 + 10) = 0LL;
    *((_QWORD *)v13 + 11) = 0LL;
    *((_QWORD *)v13 + 12) = 0LL;
    *((_QWORD *)v13 + 13) = 0LL;
    *((_QWORD *)v13 + 14) = 0LL;
    *((_QWORD *)v13 + 15) = 0LL;
    *((_QWORD *)v13 + 16) = 0LL;
    *((_QWORD *)v13 + 17) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    *((_DWORD *)v14 + 18) = a1;
    v15 = a2[1];
    v12 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            (__int64)(v14 + 80),
            v15 + 1);
    if ( v12 >= 0 )
    {
      if ( CoMarshalInterThreadInterfaceInStream(&IID_ITypeAheadProviderEventSink, pUnk, (LPSTREAM *)v14 + 16) < 0 )
        ATL::AtlComPtrAssign((struct IUnknown **)v14 + 17, pUnk);
      CoTaskMemFree(*((LPVOID *)v14 + 14));
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, a3, v18, v29, (char **)v14 + 14);
      if ( v12 >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v14 + 15));
        v21 = -1LL;
        do
          ++v21;
        while ( a4[v21] );
        v12 = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, a4, v21, v30, (char **)v14 + 15);
        if ( v12 >= 0 )
        {
          v23 = 0;
          if ( v15 )
          {
            v24 = 0LL;
            do
            {
              v25 = -1LL;
              v26 = *(const WCHAR **)(*a2 + 8 * v24);
              do
                ++v25;
              while ( v26[v25] );
              v12 = _AllocStringWorker<CTCoAllocPolicy>(v24, (__int64)v22, v26, v25, v31, &v32);
              if ( v12 >= 0 )
              {
                v27 = *((_QWORD *)v14 + 11);
                if ( v27 != *((_QWORD *)v14 + 13)
                  || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                            (__int64)(v14 + 80),
                            v27 + 1) >= 0 )
                {
                  v22 = (_QWORD *)(*((_QWORD *)v14 + 10) + 8 * (*((_QWORD *)v14 + 11))++);
                  if ( v22 )
                    *v22 = v32;
                }
              }
              v24 = ++v23;
            }
            while ( v23 < v15 );
          }
          if ( v12 >= 0 )
          {
            v12 = (**(__int64 (__fastcall ***)(char *, __int64, __int64))v14)(v14, a7, a8);
            if ( v12 >= 0 )
              *((_OWORD *)v14 + 9) = *a6;
          }
        }
      }
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
