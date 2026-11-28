/*
 * XREFs of ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@PAPAUSEARCH_TYPEAHEAD_ITEM@@PAI@Z @ 0x10359984
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a49e8c6a3e9e6ab65fa2e777fc29daaa_@@@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@ABV_lambda_a49e8c6a3e9e6ab65fa2e777fc29daaa_@@@Z @ 0x10358C12 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a49e8c6a3e9e6ab65fa2e777fc29.c)
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@ABV_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@@Z @ 0x10358C92 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a8d5dfd6c92b39316b8e3e1a953a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CGJPAUISearchTypeAheadResult@@PAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x10359A95 (-s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CGJPAUISearchTypeAhe.c)
 */

int __userpurge CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        unsigned int *a3@<edi>,
        struct IObjectArray *a4,
        struct SEARCH_TYPEAHEAD_ITEM **a5,
        unsigned int *a6)
{
  int v6; // ebx
  void *v7; // esi
  int v8; // eax
  struct IObjectArrayVtbl *v9; // ecx
  unsigned int v10; // ebx
  unsigned int i; // esi
  char *v12; // edi
  void *v13; // eax
  unsigned int v15; // [esp-4h] [ebp-2Ch]
  struct ISearchTypeAheadResult *v16; // [esp-4h] [ebp-2Ch]
  void **v17; // [esp+0h] [ebp-28h]
  struct SEARCH_TYPEAHEAD_ITEM *v18; // [esp+0h] [ebp-28h]
  int v21; // [esp+14h] [ebp-14h]
  unsigned int v22; // [esp+18h] [ebp-10h]
  void *v23; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v24; // [esp+20h] [ebp-8h] BYREF
  unsigned int v25; // [esp+24h] [ebp-4h] BYREF

  *a1 = 0;
  a4->lpVtbl = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v24);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v25 = 0;
    v6 = ULongLongToULong((int *)&v23, 40LL * v24, a3);
    if ( v6 >= 0 )
    {
      v8 = CTCoAllocPolicy::Alloc(1, v23, (void **)&v25, v15, v17);
      v7 = (void *)v25;
      v6 = v8;
      v21 = v8;
      v22 = v25;
      if ( v8 >= 0 )
      {
        v9 = 0;
        if ( v24 )
        {
          v23 = (void *)v25;
          v10 = 0;
          for ( i = 0; i < v24; ++i )
          {
            v25 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
            if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, unsigned int *))(*(_DWORD *)a2 + 16))(
                   *(_DWORD *)(*(_DWORD *)a2 + 16),
                   a2,
                   i,
                   &_GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
                   &v25) >= 0 )
            {
              v12 = (char *)v23;
              if ( CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(v16, v18) >= 0 )
              {
                ++v10;
                v23 = v12 + 40;
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
          }
          v7 = (void *)v22;
          v25 = v10;
          v6 = v21;
          v9 = (struct IObjectArrayVtbl *)v25;
        }
        v13 = v7;
        v7 = 0;
        *a1 = v13;
        a4->lpVtbl = v9;
      }
    }
    CoTaskMemFree(v7);
  }
  return v6;
}
