/*
 * XREFs of ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CGJPAUISearchTypeAheadResult@@PAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x10359A95
 * Callers:
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@PAPAUSEARCH_TYPEAHEAD_ITEM@@PAI@Z @ 0x10359984 (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@PAPAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(int a1, _DWORD *a2)
{
  int result; // eax
  int v5; // [esp+Ch] [ebp-4h]

  memset(a2, 0, 0x28u);
  result = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 48))(*(_DWORD *)(*(_DWORD *)a1 + 48), a1, a2);
  v5 = result;
  if ( result >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1, a2 + 2);
    if ( *a2 == 2 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 16))(*(_DWORD *)(*(_DWORD *)a1 + 16), a1, a2 + 1);
      (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 20))(*(_DWORD *)(*(_DWORD *)a1 + 20), a1, a2 + 3);
      (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 28))(*(_DWORD *)(*(_DWORD *)a1 + 28), a1, a2 + 4);
      (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 56))(*(_DWORD *)(*(_DWORD *)a1 + 56), a1, a2 + 6);
    }
    return v5;
  }
  return result;
}
