/*
 * XREFs of ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1805288F8
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x180528470 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802AE234 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18043DE70 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180523558 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x180527B48 (-IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z.c)
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x180527BC8 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z @ 0x180527CB8 (-IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x1805281C0 (--1CSearchHistoryString@@QEAA@XZ.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x1805287E8 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18052B4D0 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSearchHistorySuggestionsTask::_SearchForMruItems(
        const unsigned __int16 **this,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  unsigned int v6; // r12d
  unsigned int v7; // eax
  bool v8; // r13
  int SearchHistoryStringFromMRU; // eax
  unsigned __int64 i; // rsi
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rsi
  bool *v18; // [rsp+20h] [rbp-49h]
  unsigned int v19; // [rsp+30h] [rbp-39h]
  int v20[2]; // [rsp+38h] [rbp-31h] BYREF
  struct IMruDataList *v21; // [rsp+40h] [rbp-29h] BYREF
  __int128 v22; // [rsp+48h] [rbp-21h] BYREF
  int v23; // [rsp+58h] [rbp-11h]
  __int64 v24; // [rsp+60h] [rbp-9h] BYREF
  bool v25; // [rsp+68h] [rbp-1h]
  char v26; // [rsp+69h] [rbp+0h]
  unsigned int v27; // [rsp+6Ch] [rbp+3h]
  int v28; // [rsp+70h] [rbp+7h]
  CSearchHistoryString *v29; // [rsp+78h] [rbp+Fh]
  bool v30; // [rsp+D0h] [rbp+67h] BYREF
  _QWORD *v31; // [rsp+D8h] [rbp+6Fh]
  _QWORD *v32; // [rsp+E0h] [rbp+77h]
  bool v33; // [rsp+E8h] [rbp+7Fh] BYREF

  v32 = (_QWORD *)a3;
  v31 = a2;
  v4 = 0LL;
  v21 = 0LL;
  LODWORD(v5) = CreateMruList(this[15], this[17], this[18], this[19], (HKEY)v18, (void **)&v21);
  if ( (int)v5 < 0 )
  {
    if ( (_DWORD)v5 == -2147024846 )
      LODWORD(v5) = 0;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    v19 = 0;
    v8 = 1;
    v33 = 1;
    do
    {
      if ( !v8 || v7 >= *((_DWORD *)this + 32) )
        break;
      v22 = 0LL;
      v23 = 0;
      SearchHistoryStringFromMRU = CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
                                     this,
                                     v21,
                                     v6,
                                     (struct CSearchHistoryString *)&v22,
                                     &v33);
      v5 = SearchHistoryStringFromMRU;
      v8 = v33;
      if ( SearchHistoryStringFromMRU >= 0 && v33 )
      {
        for ( i = 0LL; ; ++i )
        {
          if ( v5 < 0 || i >= (unsigned __int64)this[11] )
          {
            v4 = 0LL;
            goto LABEL_30;
          }
          v11 = 0;
          v20[0] = 0;
          v30 = 0;
          v29 = (CSearchHistoryString *)(v4 + *v31);
          if ( CSearchHistoryString::IsCompletedBy(v29, (const struct CSearchHistoryString *)&v22, &v30) )
            break;
          if ( CSearchHistoryString::IsCompletedWithEditDistance(
                 v29,
                 this[15],
                 (const struct CSearchHistoryString *)&v22,
                 v20) )
          {
            v11 = v20[0];
            break;
          }
          v4 += 24LL;
        }
        v4 = 0LL;
        *(_QWORD *)v20 = 0LL;
        v13 = 2LL;
        if ( v11 > 0 )
          v13 = 10LL;
        LODWORD(v5) = CProviderTypeAheadResult::CreateInstance(v22, v13, v12, v20);
        if ( (int)v5 >= 0 )
        {
          if ( !v11
            && CSearchHistoryString::IsExactCompletion((const WCHAR **)(*v31 + 24 * i), this[15], (LPCWCH *)&v22) )
          {
            LOBYTE(v4) = 1;
          }
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v24, (__int64 *)v20);
          v25 = v30;
          v26 = v4;
          v27 = v6;
          v28 = v11;
          if ( (_BYTE)v4 && !v11 )
            ++v19;
          LODWORD(v5) = 0;
          v14 = v32;
          v15 = v32[1];
          if ( v15 != v32[3]
            || (LODWORD(v5) = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                                (__int64)v32,
                                v15 + 1),
                (int)v5 >= 0) )
          {
            v16 = *v14 + 24 * v14[1]++;
            if ( v16 )
            {
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)v16, &v24);
              *(_BYTE *)(v16 + 8) = v30;
              *(_BYTE *)(v16 + 9) = v4;
              *(_DWORD *)(v16 + 12) = v6;
              *(_DWORD *)(v16 + 16) = v11;
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
          v4 = 0LL;
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v20);
      }
LABEL_30:
      ++v6;
      CSearchHistoryString::~CSearchHistoryString((CSearchHistoryString *)&v22);
      v7 = v19;
    }
    while ( (int)v5 >= 0 );
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
  return (unsigned int)v5;
}
