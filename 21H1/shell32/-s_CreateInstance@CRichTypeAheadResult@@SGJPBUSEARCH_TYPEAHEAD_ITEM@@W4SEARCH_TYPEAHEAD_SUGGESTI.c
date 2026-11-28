/*
 * XREFs of ?s_CreateInstance@CRichTypeAheadResult@@SGJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CADFB9
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x69CA9430 (-ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CRichTypeAheadResult@@AAE@XZ @ 0x69CADAAA (--0CRichTypeAheadResult@@AAE@XZ.c)
 *     ?Release@CRichTypeAheadResult@@UAGKXZ @ 0x69CADDB0 (-Release@CRichTypeAheadResult@@UAGKXZ.c)
 *     ?_InitFromItem@CRichTypeAheadResult@@AAEJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x69CADDE2 (-_InitFromItem@CRichTypeAheadResult@@AAEJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION.c)
 */

int __thiscall CRichTypeAheadResult::s_CreateInstance(void *this, int a2, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CRichTypeAheadResult *v5; // eax
  CRichTypeAheadResult *v6; // eax
  int v7; // ecx
  CRichTypeAheadResult *v8; // edi
  int v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-1Ch]
  _BYTE v13[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v12) = 88;
  ProcessHeap = GetProcessHeap();
  v5 = (CRichTypeAheadResult *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CRichTypeAheadResult::CRichTypeAheadResult(v5);
  v8 = v6;
  if ( !v6 )
    return -2147024882;
  v9 = CRichTypeAheadResult::_InitFromItem((int)v6, (int)this, v7);
  if ( v9 >= 0 )
    v9 = QISearch(v8, &stru_6981E798, &_GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, ppv);
  CRichTypeAheadResult::Release(v8);
  return v9;
}
