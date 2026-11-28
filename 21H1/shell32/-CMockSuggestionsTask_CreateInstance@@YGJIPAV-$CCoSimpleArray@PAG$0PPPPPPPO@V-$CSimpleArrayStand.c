/*
 * XREFs of ?CMockSuggestionsTask_CreateInstance@@YGJIPAV?$CCoSimpleArray@PAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAG@@@@PBG1PAUITypeAheadProviderEventSink@@PAU_GUID@@ABU3@PAPAX@Z @ 0x69CAE2B4
 * Callers:
 *     ?GetSuggestionsTask@CMockHistoryProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CAE490 (-GetSuggestionsTask@CMockHistoryProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUIType.c)
 *     ?GetSuggestionsTask@CMockLocalProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CAE4D0 (-GetSuggestionsTask@CMockLocalProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAh.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??0CMockSuggestionsTask@@QAE@XZ @ 0x69CAE08D (--0CMockSuggestionsTask@@QAE@XZ.c)
 */

int __fastcall CMockSuggestionsTask_CreateInstance(
        int a1,
        _DWORD *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        IUnknown *pUnk,
        _DWORD *a6,
        unsigned int a7,
        int a8)
{
  int v9; // edi
  HANDLE ProcessHeap; // eax
  CMockSuggestionsTask *v11; // eax
  int v12; // ecx
  CMockSuggestionsTask *v13; // ebx
  _DWORD *v14; // eax
  _DWORD *v15; // esi
  const WCHAR *v16; // ecx
  __int16 v17; // ax
  const WCHAR *v18; // ecx
  __int16 v19; // ax
  unsigned int v20; // ecx
  const unsigned __int16 *v21; // edx
  unsigned int v22; // kr00_4
  int v23; // ecx
  void **v24; // ebx
  int v25; // eax
  _DWORD *v26; // ecx
  int v27; // eax
  void *v29; // ecx
  SIZE_T v30; // [esp-4h] [ebp-34h]
  _BYTE v31[12]; // [esp+Ch] [ebp-24h] BYREF
  CMockSuggestionsTask *v32; // [esp+18h] [ebp-18h]
  char *v33; // [esp+1Ch] [ebp-14h] BYREF
  unsigned int v34; // [esp+20h] [ebp-10h]
  unsigned int v35; // [esp+24h] [ebp-Ch]
  _DWORD *v36; // [esp+28h] [ebp-8h]
  void **v37; // [esp+2Ch] [ebp-4h]

  LODWORD(v30) = 92;
  v36 = a2;
  v9 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v11 = (CMockSuggestionsTask *)HeapAlloc(ProcessHeap, 8u, v30);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v31);
    _CxxThrowException(v29, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v13 = CMockSuggestionsTask::CMockSuggestionsTask(v11);
  v32 = v13;
  if ( v13 )
  {
    v14 = v36;
    *((_DWORD *)v13 + 10) = a1;
    v15 = (_DWORD *)((char *)v13 + 44);
    v34 = v14[1];
    v9 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           (unsigned int)v13 + 44,
           (void **)v13,
           (unsigned int)v13 + 44,
           v34 + 1,
           v12);
    if ( v9 >= 0 )
    {
      if ( CoMarshalInterThreadInterfaceInStream(&IID_ITypeAheadProviderEventSink, pUnk, (LPSTREAM *)v13 + 17) < 0 )
        ATL::AtlComPtrAssign((_DWORD *)v13 + 18, (int)pUnk);
      CoTaskMemFree(*((LPVOID *)v13 + 15));
      v16 = a3;
      v37 = 0;
      do
        v17 = *v16++;
      while ( v17 != (_WORD)v37 );
      v9 = _AllocStringWorker<CTCoAllocPolicy>(a3, v16 - (a3 + 1), v16 - (a3 + 1), (char **)v13 + 15);
      if ( v9 >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v13 + 16));
        v18 = a4;
        do
          v19 = *v18++;
        while ( v19 != (_WORD)v37 );
        v9 = _AllocStringWorker<CTCoAllocPolicy>(a4, v18 - (a4 + 1), v18 - (a4 + 1), (char **)v13 + 16);
        if ( v9 >= 0 )
        {
          v20 = 0;
          v35 = 0;
          if ( v34 )
          {
            do
            {
              v21 = *(const unsigned __int16 **)(*v36 + 4 * v20);
              v22 = wcslen(v21);
              v24 = (void **)_AllocStringWorker<CTCoAllocPolicy>(v21, v22, v22, &v33);
              v37 = v24;
              if ( (int)v24 >= 0 )
              {
                v25 = v15[1];
                if ( v25 != v15[3]
                  || CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       (unsigned int)v15,
                       v24,
                       (unsigned int)v15,
                       v25 + 1,
                       v23) >= 0 )
                {
                  v26 = (_DWORD *)(*v15 + 4 * v15[1]++);
                  if ( v26 )
                    *v26 = v33;
                }
              }
              v20 = v35 + 1;
              v35 = v20;
            }
            while ( v20 < v34 );
            v13 = v32;
            v9 = (int)v37;
          }
          if ( v9 >= 0 )
          {
            v27 = (**(int (__thiscall ***)(_DWORD, CMockSuggestionsTask *, unsigned int, int))v13)(
                    **(_DWORD **)v13,
                    v13,
                    a7,
                    a8);
            v9 = v27;
            v37 = (void **)v27;
            if ( v27 >= 0 )
            {
              *((_DWORD *)v13 + 19) = *a6;
              *((_DWORD *)v13 + 20) = a6[1];
              *((_DWORD *)v13 + 21) = a6[2];
              *((_DWORD *)v13 + 22) = a6[3];
              v9 = v27;
            }
          }
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, CMockSuggestionsTask *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v9;
}
