/*
 * XREFs of ?_Initialize@CResultsTaskBase@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProviderEventSink@@I@Z @ 0x69CAEA21
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CAC329 (-CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IP.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProviderEventSink@@I0@Z @ 0x69CAD60F (-_Initialize@CLocalMetadataResultsTask@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAhe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YGJPBGPAPAG@Z @ 0x69CACA64 (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YGJPBGPAPAG@Z.c)
 */

int __userpurge CResultsTaskBase::_Initialize@<eax>(
        CResultsTaskBase *this@<ecx>,
        void (__thiscall *a2)(_DWORD, struct IQueryWithLinguisticAlternatives *, unsigned int *)@<esi>,
        void **a3,
        const unsigned __int16 *a4,
        struct IQueryWithLinguisticAlternatives *a5,
        struct ITypeAheadProviderEventSink *a6,
        unsigned int a7)
{
  struct IQueryWithLinguisticAlternatives *v8; // ecx
  unsigned int v9; // eax
  _DWORD *v10; // edi
  signed int v11; // esi
  int v12; // ecx
  int v13; // eax
  _DWORD *v14; // ecx
  void **v15; // ebx
  int (__thiscall *v16)(_DWORD, struct IQueryWithLinguisticAlternatives *, void **, LPVOID *); // esi
  int v17; // ecx
  int v18; // eax
  _DWORD *v19; // ecx
  unsigned int v20; // kr04_4
  LPVOID pv; // [esp+1Ch] [ebp-20h] BYREF
  unsigned int v24; // [esp+20h] [ebp-1Ch] BYREF
  WCHAR *v25; // [esp+24h] [ebp-18h] BYREF
  struct ITypeAheadProviderEventSink *v26; // [esp+28h] [ebp-14h] BYREF
  int v27[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v28; // [esp+38h] [ebp-4h]

  v8 = a5;
  v27[0] = (int)a4;
  v26 = a6;
  v9 = 0;
  v24 = 0;
  if ( a5 )
  {
    a2 = *(void (__thiscall **)(_DWORD, struct IQueryWithLinguisticAlternatives *, unsigned int *))(*(_DWORD *)a5 + 24);
    a2(a2, a5, &v24);
    v9 = v24;
  }
  v10 = (_DWORD *)((char *)this + 44);
  v11 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
          (unsigned int)v10,
          a3,
          (unsigned int)a2,
          v9 + 1,
          (int)v8);
  if ( v11 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 15));
    v11 = _AllocStringWorker<CTCoAllocPolicy>(
            (const WCHAR *)a3,
            wcslen((const unsigned __int16 *)a3),
            (int)a3 + 2,
            (char **)this + 15);
    if ( v11 >= 0 )
    {
      v11 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace((const WCHAR *)a3, &v25);
      if ( v11 >= 0 )
      {
        v13 = v10[1];
        if ( v13 != v10[3]
          || CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (unsigned int)v10,
               a3,
               v11,
               v13 + 1,
               v12) >= 0 )
        {
          v14 = (_DWORD *)(*v10 + 4 * v10[1]++);
          if ( v14 )
            *v14 = v25;
        }
        v15 = 0;
        do
        {
          if ( (unsigned int)v15 >= v24 )
            break;
          pv = 0;
          v28 = 0;
          v16 = *(int (__thiscall **)(_DWORD, struct IQueryWithLinguisticAlternatives *, void **, LPVOID *))(*(_DWORD *)a5 + 28);
          CoTaskMemFree(0);
          v11 = v16(v16, a5, v15, &pv);
          if ( v11 >= 0 )
          {
            v11 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace((const WCHAR *)pv, &v25);
            if ( v11 >= 0 )
            {
              v18 = v10[1];
              if ( v18 != v10[3]
                || CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                     (unsigned int)v10,
                     v15,
                     v11,
                     v18 + 1,
                     v17) >= 0 )
              {
                v19 = (_DWORD *)(*v10 + 4 * v10[1]++);
                if ( v19 )
                  *v19 = v25;
              }
              v25 = 0;
            }
          }
          v28 = 1;
          CoTaskMemFree(pv);
          v28 = -1;
          v15 = (void **)((char *)v15 + 1);
        }
        while ( v11 >= 0 );
        if ( v11 >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 16));
          v20 = wcslen((const unsigned __int16 *)v27[0]);
          v11 = _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)v27[0], v20, v20, (char **)this + 16);
          if ( v11 >= 0 )
          {
            v27[0] = 1;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 10);
            v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    (_DWORD *)this + 10,
                    (int)&_GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                    &v26,
                    v27);
            if ( v11 >= 0 )
              *((_DWORD *)this + 17) = a7;
          }
        }
      }
    }
  }
  return v11;
}
